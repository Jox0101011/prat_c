#include <stdio.h>

#define FRUITS \
    X(APPLE, "red") \
    X(PINEAPPLE, "yellow") \
    X(ORANGE, "orange") \
    X(BANANA, "yellow")

#define X(name) name,
enum fruits { FRUITS };
#undef X

#define X(name, color) color,
enum color { FRUITS };
#undef X

#define X(name, color) #color,
char *colors[] = { FRUITS };
#undef X

#define X(name) #name,
char *fruit_names[] = { FRUITS };
#undef X

int main(void)
{
    printf("%s\n%s\n\r", fruit_names, colors);
}   
