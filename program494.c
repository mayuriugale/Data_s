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
      PNODE newn = NULL;
      newn = (PNODE)malloc(sizeof(NODE));//

       newn->data = iNo;
       newn->next = NULL;
          
          if (*First ==NULL)//IF LL IS EMPTY
          {
                 *First = newn;
          }
          else  //if LL contatins atlist 1 node
          {
               newn->next =*First;
               *First =newn;
          }
          
  }   
   void InsertLast(PPNODE First,int iNo)//first is parameters.
  { 
       PNODE newn = NULL;
       PNODE  temp =NULL;
      newn = (PNODE)malloc(sizeof(NODE));//

       newn->data = iNo;
       newn->next = NULL;

          if (*First ==NULL)//IF LL IS EMPTY
          {
                 *First = newn;
          }
          else  //if LL contatins atlist 1 node
          {
                 temp = *First;
                 while(temp->next != NULL)
                 {
                  temp = temp->next;
                 }   
                   temp -> next =newn; 
          }
  }   
      void Display(PNODE First)
      {
              printf("Elements of the linkedlisr are :\n");
              while (First != NULL)
              {
                 printf("%d | ->",First->data);
                 First = First->next;
              }
              
      }

      int Count(PNODE First)

      {
          int iCount =0;
         while (First != NULL)
              {
                  iCount++;
                 printf("%d | ->",First->data);
                 First = First->next;
              }
                return iCount;
      }

int main()
{
     PNODE head = NULL;//POINTER
     int iRet = 0;
         InsertFirst(&head,51); //INTERGER
         InsertFirst(&head,21);
          InsertFirst(&head,11);

         Display(head);//

         iRet = Count(head);
         printf("Numbers of nodes are %d\n",iRet);

           InsertLast(&head,101);
              InsertLast(&head,111);
              InsertLast(&head,121);

            Display(head);

                   iRet = Count(head);
                     printf("Numbers of nodes are %d\n",iRet);

   
                      return EXIT_SUCCESS;
}
















//if ,else, 