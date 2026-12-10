//using typedef ...NODE ,PNODE,PPNODE.
#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)
   typedef struct node
 {
    int data;//4
    struct node *next;//8
 }NODE, *PNODE,**PPNODE;
  
  void InsertFirst(PPNODE First,int iNo)// first is parameter. 
  { 
       //logic
  }   
   void InsertLast(PPNODE First,int iNo)//first is parameters
  { 
       //logic
  }   
      void Display(PNODE Fisrst)
      {
          
      }

int main()
{
     PNODE head = NULL;//POINTER
      InsertFirst(&head,51); //INTERGER
       InsertFirst(&head,21);
        InsertFirst(&head,11);
         Display(head);
        InsertLast(&head,101);
        InsertLast(&head,111);
         InsertLast(&head,121);
            Display(head);
   return EXIT_SUCCESS;
}