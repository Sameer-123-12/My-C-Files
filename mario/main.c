#include <stdio.h>
#include <stdlib.h>
 void heigth(int h){
  for (int i=0; i<h; i++){
    printf("#");
  }

 }
int main()
{
  /*const int n=3;
   for(int row=0; row<n; row++){
    for(int col=0; col<n;col++){
        printf("#");
    }
    printf("\n");
   }*/
   int h;
   printf("Enter the h");
   scanf("%i",&h);
   heigth(h);
    return 0;
}
