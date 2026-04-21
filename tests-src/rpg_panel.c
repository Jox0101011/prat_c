#include <stdio.h>
#include <string.h>

typedef struct {
    int m_id;
    float m_life;
    char m_gender[12];
    char m_name[12];
    char m_nature[12];
    char *m_type;
    char m_counter[12];
    char m_race[16];
    bool m_alive;
} Character;

int main(int argc, char*argv) 
{
    /* example of creating one Character iris = {0, 100.00, "female", "iris", "fire", NULL, "water", true}; 
     * id = 0
     * hp = 100.00
     * gender = female
     * name = iris
     * nature = fire
     * type = null
     * counter = water
     * alive = true
     * */

    if(argc<2)
    {
        printf("usage: %s \
                --name name_of_Character    :: gen the Character \
                --help                      :: show this help msg \
                --show                      :: show the Characters \
                ", argv[0]);
        return -1;
    }

    Character new_character = {0, 100, "none", "none", "none", "none", NULL, "none", "none", "maybe"};
    
    if(strcmp(argv[1], "--name") == 0) 
    {
        strcpy(new_character.m_name, argv[2]);
        FILE *f = fopen("save.dat", "wb");
        fwrite(Character, sizeof(Character), 100, f);
        fclose(f);
    }

}
