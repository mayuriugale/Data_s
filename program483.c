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
     NODE obj;
       PNODE p = NULL;
           PPNODE q = NULL; 
         

   obj.data =11;
   obj.next =NULL;

   p =&obj;
   q = &p;

   
   return EXIT_SUCCESS;
}


