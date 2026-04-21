#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_VARS 256

typedef struct {
    char name[32];
    int offset;
} Variable;

Variable vars[MAX_VARS];
int var_count = 0;
int stack_offset = 0;

int find_var(const char *name)
{
    for(int i=0;i<var_count;i++)
    {
        if(strcmp(vars[i].name, name) == 0)
            return vars[i].offset;
    }
    return -1;
}

int add_var(const char *name)
{
    strcpy(vars[var_count].name, name);
    stack_offset += 8;
    vars[var_count].offset = stack_offset;
    var_count++;
    return stack_offset;
}

int main(int argc, char **argv)
{
    if(argc<2)
    {
        printf("usage: %s archive.zr", argv[0]);
        return 1;
    }

    FILE *in = fopen(argv[1], "r");
    FILE *out = fopen("out.s", "w");

    if(!in || !out)
    {
        perror("erro");
        return 1;
    }

    fprintf(out, 
            ".global main\n"
            "main:\n"
            "   push %%rbp\n"
            "   mov %%rsp, %%rbp\n"
            "   sub $1024, %%rsp\n"
            );

    char line[256];

    while(fgets(line, sizeof(line), in))
    {
        char cmd[32];

        if(sscanf(line, "int %s =", cmd) == 1)
        {
            char varname[32];
            int value;

            sscanf(line, "let %s = %d;", varname, &value);

            varname[strcspn(varname, " =")] = 0;

            int offset = add_var(varname);

            fprintf(out,
                    "   mov $%d, %%rax\n"
                    "   mov %%rax, -%d(%%rsp)\n", value, offset
                    );
        } else if(sscanf(line, "print %s + %s;", cmd, cmd) == 2)
        {
            char left[32], right[32];

            sscanf(line, "print %s + %s", left, right);
            left[strcspn(left, " +")] = 0;
            right[strcspn(right, ";")] = 0;

            int off1 = find_var(left);
            int off2 = find_var(right);

            fprintf(out, 
                    "   mov -%d(%%rbp), %%rax\n"
                    "   add -%d(%%rbp), %%rax\n"
                    "   mov %%rax, %%rsi\n"
                    "   lea format(%%rip), %%rdi\n"
                    "   mov $0, %%rax\n"
                    "   call printf\n", off1, off2
                    );
        }
    }

    fprintf(out, 
            "   mov $0, %%rax\n"
            "   leave\n"
            "   ret\n"
            "\n"
            ".section .rodata\n"
            "format:\n"
            "   .string \"%%ld\\n\"\n"
            );

    fclose(in);
    fclose(out);

    printf("%s -> out.s\n", argv[1]);
}
