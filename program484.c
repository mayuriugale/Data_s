//using typedef ...NODE ,PNODE,PPNODE.
#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)
   typedef struct node
 {
    int data;//4
    struct node *next;//8
 }NODE, *PNODE,**PPNODE;
  
 
  

int main()
{
         struct node *ptr = NULL;
         ptr = (struct node *)malloc(sizeof(struct node));//

         ptr->data =11;
         ptr->next =NULL;

         printf("%d\n",ptr->data);
            free(ptr);
            
   return EXIT_SUCCESS;
}


