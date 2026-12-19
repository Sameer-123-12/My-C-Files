#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
    char string [4][20]=
    {
        "Boot",
        "Coat",
        "Ball",
        "Bat"
    };
    char s[20];
    printf("string ");
    scanf("%19s" , &s);

    for (int i=0; i<4 ; i++)
    {
        if (strcmp(string[i] , s)==0 )
        {
            printf("Found \n");
            return 0;
        }
    };
    printf("Not Found \n");
    return 1;
}
