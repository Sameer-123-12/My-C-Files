#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node *next;
} node;

int main()
{
   node *list=NULL;
   for (int i=0; i<3; i++)
   {
       node *n=malloc(sizeof(node));
       if (n==NULL)
       {
           return 1;
       }
       printf("Number ");
       scanf("%d",&n->number);
       n->next=NULL;

       n->next=list;
       list=n;



   }
   for (node *ptr=list; ptr !=NULL; ptr=ptr->next)
   {
       printf("%i\n", ptr->number);
   }
   // for free memory
   node *ptr=list;
   while (ptr != NULL)
   {
       node *next=ptr->next;
       free(ptr);
       ptr=next;
   }
    return 0;
}
