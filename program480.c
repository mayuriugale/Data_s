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
   struct node obj;
   struct node *p = NULL;
   struct  node **q = NULL;

   obj.data =11;
   obj.next =NULL;

   p =&obj;
   q = &p;

   
   return EXIT_SUCCESS;
}


