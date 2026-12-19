#include <stdio.h>
#include <stdlib.h>
#include<string.h>
typedef struct
{
    char name[3][20];
     char number [3][20];
}person;

int main()
{
   char name[3][20]=
   {
       "Ali", "Ahmed","Sameer"
   };
   char number [3][20]=
   {
       "0300-3456754","0345-8695786" ,"0317-4563786"
   };

  char s[20];
    printf("name ");
    scanf("%19s" , &s);

    for (int i=0; i<3 ; i++)
    {
        if (strcmp(name[i] , s)==0 )
        {
            printf("Found %s\n", number[i]);
            return 0;
        }
    };
    printf("Not Found \n");
    return 1;
}
