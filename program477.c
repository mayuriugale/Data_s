#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)
 struct node
 {
    int data;//4
    struct node *next;//8
   

 };
int main()
{ 
    struct node obj1,obj2,obj3;
    struct node *head = NULL;//12 POINTER   
    struct node *temp =NULL;


            obj1.data =11;
            obj2.data =21;
            obj3.data =51;
            
               obj1.next = &obj2;
               obj2.next =&obj3;
               obj3.next =NULL;

               head = &obj1;
               temp = head;

                     printf("%d\n",temp->data);//
                     temp = temp->next;  //200

                      printf("%d\n",temp->data);
                       temp = temp->next; //300

                           printf("%d\n",temp->data);//51
                           temp = temp->next;//Null

    return EXIT_SUCCESS;
}