#include <stdio.h>
#include <stdlib.h>
/*void draw( int n);
int main()
{
   int height;
   printf("height ");
   scanf("%d ", &height);
   draw(height);

}
void draw( int n)
{
    if ( n<=0){
        return ;
    }
    draw(n-1);
    for ( int i=0; i< n ; i++){
        printf("#");
    }
    printf("\n");
}
/*#include <stdio.h>*/

void draw(int n);

int main(void)
{
    int height;

    // Get height of pyramid
    printf("Height: ");
    scanf("%d", &height);

    // Draw pyramid
    draw(height);
}

void draw(int n)
{
    // If nothing to draw
    if (n <= 0)
    {
        return;
    }

    // Draw pyramid of height n - 1
    draw(n - 1);

    // Draw one more row of width n
    for (int i = 0; i < n; i++)
    {
        printf("#");
    }
    printf("\n");
}

