#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *file=fopen("phonebook", "a");
    if (file == NULL)
    {
        return 1;
    }
     char *name;
     printf(" name ");
     scanf("%s", name);
     char *number;
     printf("number ");
     scanf("%d",number);

     fprintf(file, "%s,%s\n", name , number);
     fclose(file);
    return 0;
}
