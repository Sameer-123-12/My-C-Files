#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
   /*char s[100];
    printf("Input: ");
    scanf("%s", s);
    printf("Output: ");
     for (int i = 0, n = strlen(s); i < n; i++)
        { printf("%c", s[i]); }
     printf("\n");*/
     char M[100];
     printf("Before ");
     scanf("%s",&M);
     printf("After " );
            for (int i = 0, n = strlen(M); i < n; i++)
     {
         if ( M[i]>='a' && M[i]<='z'){
            printf("%c", M[i]-32);
         }else
         {
             printf("%c",M[i]);
         }

     }
     printf("\n");
    return 0;
}
