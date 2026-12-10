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
{                 //STRUCT CHYA thikni typedef dila ahe PNODE.  
         PNODE  ptr = NULL;
         ptr = ( PNODE)malloc(sizeof(PNODE));//

         ptr->data =11;
         ptr->next =NULL;

         printf("%d\n",ptr->data);
            free(ptr);
            
   return EXIT_SUCCESS;
}


