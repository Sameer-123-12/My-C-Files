#include <stdio.h>
#include <stdlib.h>
float Average(int n,int socre[]);
int main()
{
   int N;
   printf("Enter the Size ");
   scanf("%i",&N);
   int socre[N];
   for(int i=0; i<N; i++){
    printf("Enter Socre= ");
    scanf("%i",&socre[i]);
   }
   printf("Average %f",Average(N,socre));
    return 0;
}
 float Average(int n,int number[])
 {
    int sum=0;
 for(int i=0; i<n;i++){
    sum=sum+number[i];
 }

 return sum/(float)n;


 }
