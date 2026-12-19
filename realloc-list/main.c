#include <stdio.h>
#include <stdlib.h>

int main()
{
     //list of size 3
    int *list=malloc(3*sizeof(int));
    if (list==NULL)
    {
        return 1;
    }
      // intionlize the arry elements
      list[0]=1;
      list[1]=2;
      list[2]=3;

      //list of size 4
      int *tmp=realloc(list,4*sizeof (int));
      if (tmp ==NULL)
      {
          free(list);
          return 0;
      }

      tmp[3]=4;

      free(list);
      list =tmp;
      // loop for print
       for ( int i=0; i<4 ; i++)
       {
           printf("%i\n", list[i]);
       }
       free(list);
    return 0;

}
