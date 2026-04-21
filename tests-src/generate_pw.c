#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main()
{
    char characters_allowed[] = "QAZWSXEDCRFVTGBYHNUJMIKOLPqazwsxedcrfvtgbyhnujmikolp0978563421)(*&%$#@!.";
    char password[21];

    srand(time(nullptr));

    for (size_t i=0;i<sizeof(password)-1;i++)
    {
        int index = rand() % sizeof(characters_allowed);
        password[i] = characters_allowed[index];
    }

    password[sizeof(password)-1] = '\0';
    printf("%s\n", password);
}
