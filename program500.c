#include<stdio.h>
#include<stdlib.h>
   typedef struct node
   {
      int data;
      struct node *next;
   }NODE  ,*PNODE,**PPNODE;

   void InsertFirst(PPNODE First,int iNO)  //INO DATA PARAMETER MHUN //CALL BY ADDERSS
   {
        PNODE newn = NULL;

        newn = (PNODE)malloc(sizeof(NODE));   //12 

        newn->data = iNO;
        newn->next = NULL;

        if(*First == NULL)
        {
              *First =newn;
        }
        else
        {
                newn->next =*First;
                    *First=newn;
        }
   }
   void InsertLast(PPNODE First,int iNO)  //INO DATA PARAMETER MHUN
   {
          PNODE newn = NULL;
          PNODE temp = NULL;

        newn = (PNODE)malloc(sizeof(NODE));   //12 

        newn->data = iNO;
        newn->next = NULL;

        if(*First == NULL)
        {
              *First = newn;
        }
        else
        {
            temp = *First;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
                temp->next = newn;
        }
      }
   
   void DeleteFirst(PPNODE First)
   {
              PNODE temp = NULL;

               if(*First == NULL)   //IF LL IS EMPTY
               {
                    return;
               }
               else if((*First)->next ==NULL)  //IF LL CONTAIN 1 NODE
               {
                     free(*First);
                     *First = NULL;  
               }
               else
               {
                      temp = *First;
                      *First = (*First)-> next;
                      free(temp);
               }
   }
   void DeleteLast(PPNODE First)
   {
              PNODE temp = NULL;

                    if(*First == NULL)   //IF LL IS EMPTY
               {
                         return;
               }
               else if((*First)->next ==NULL)  //IF LL CONTAIN 1 NODE
               {
                     free(*First);
                     *First = NULL;  
               }
               else
               {
                        temp = *First;
                   while (temp->next->next != NULL)
                   {
                      temp = temp->next;
                   }
                    free(temp->next);
                     temp->next =NULL;    
               }
   }
   void Display(PNODE First)  //callby VALUE 
   {
          printf("Elements of the linked list are:\n");

          while (First != NULL)
          {
              printf(" | %d | ->",First->data); //loop
              First= First->next;

          }
            printf("NULL\n");
          
   }
   int Count(PNODE First)
   {
               int iCount = 0;
           while (First != NULL)
          {
               iCount++;
              First = First->next;

          }
            return iCount;
   }
   void InsertAtPos(PPNODE First, int iNO ,int iPos)//new add line
   {
          int iSize= 0, i=0;
          PNODE  temp = NULL;
          PNODE newn = NULL;
          iSize = Count(*First);

          if((iPos <1) || (iPos > iSize+1))
          {
               printf("invalide position:\n");
               return;
          } 
             if(iPos == 1)
             {
                     InsertFirst(First,iNO);
             }
             else if(iPos == iSize+1)
             {
                 InsertLast(First,iNO);
             }
             else
             {
                    temp=*First;

                    newn = (PNODE)malloc(sizeof(NODE));
                    newn->data =iNO;
                    newn->next  = NULL;

                    for (i = 1; i <iPos-1; i++)
                    {
                        temp=temp->next;
                    }
                    newn->next =temp->next;
                    temp->next=temp;
             }
   }
   void DeleteAtPos(PPNODE First, int iPos)
   {

   }

int main()
{
   PNODE head =NULL;  
   int iRet = 0;

   InsertFirst(&head,51);   //if
    InsertFirst(&head,21);
     InsertFirst(&head,11);

     Display(head);
     iRet = Count(head);
     printf("number of node are:%d\n",iRet);
          DeleteFirst(&head);
          Display(head);
 
          DeleteLast(&head);
          Display(head);

     iRet = Count(head);
     printf("number of node are:%d\n",iRet);
          
     InsertAtPos(&head,105,2);
      Display(head);

      DeleteAtPos(&head,2);
      Display(head);
     
       return 0;
}
