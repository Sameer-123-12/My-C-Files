#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
   /* int number[]={20,45,67,43,89};
    int key;
    printf("Enter the number: ");
    scanf("%i", &key);
    for (int i=0; i<5; i++)
    {
        if(number[i]== key)
        {
            printf("Fount \n");
            return 0;
        }
    }
     printf("Not Found \n");
    return 1;*/
    char string[4][20]=
    {"boot","bat","coat","cap"};

    char m[100];
    printf("Enter you want to find: ");
    scanf("%99s ",&m);

    for(int i=0; i<4; i++)
    {
        if(strcmp(string[i], m)==0)
        {

            printf("Found \n");
            return 0;
        }
    }
    printf("Not found  \n");
    return 1;
    //#include <stdio.h>
//#include <string.h>

//int main(void)

    // Array of strings
    /*char strings[6][20] = {
        "battleship",
        "boot",
        "cannon",
        "iron",
        "thimble",
        "tophat"
    };

    // Variable to store input string
    char s[20];

    printf("String: ");
    scanf("%19s", s);   // reads a single word safely

    for (int i = 0; i < 6; i++)
    {
        if (strcmp(strings[i], s) == 0)
        {
            printf("Found\n");
            return 0;
        }
    }

    printf("Not found\n");
    return 1;*/



}
