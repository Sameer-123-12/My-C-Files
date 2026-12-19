#include <stdio.h>
#include <stdlib.h>

void draw(int n);
int main()
{
    int h;
    printf("Enter the height ");
    scanf("%d ", &h);
    draw(h);
    return 0;
}
/*void draw ( int n)
{
    if( n<=0 )
        {
            return ;
        }
        draw(n-1);

    for ( int i=0 ; i<n ; i++)
    {
        printf("#");
    }
    printf("\n");
}*/void draw(int n)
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

