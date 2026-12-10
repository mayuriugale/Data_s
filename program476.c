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

               printf("%d\n",temp->data);//11
               printf("%d\n",temp->next->data);//21
               printf("%d\n",temp->next->next->data);//51

               printf("%d\n",obj1.data);  //11
               printf("%d\n",obj2.data); //21
               printf("%d\n",obj3.data);//51
               

    return EXIT_SUCCESS;
}