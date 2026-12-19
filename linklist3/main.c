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

       //if list is empty
       if (list==NULL)
       {
           list=n;
       }
       // if number belong at begging of the list
       else if (n->number< list->number)
       {
           n->next=list;
           list=n;
       } else
     // if number belong later in the list
     {
         for (node *ptr=list; ptr!=NULL; ptr=ptr->next)
         {
             if(ptr->next==NULL)
             {
                 ptr->next=n;
                 break;
             }
             //if in the middle of the list
             if(n->number<ptr->next->number)
             {
                 n->next=ptr->next;
                 ptr->next=n;
                 break ;
             }
         }

     }


   }
   // for print the number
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

