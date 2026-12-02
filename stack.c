#include<stdio.h>
#include<stdlib.h>
int top=-1;
int stack[5],data,i,n;

void push()
{
    if(top==n-1)
    {
      printf("stack overflow");
     }
     else
     {
       printf("enter the element :");
       scanf("%d", &data);
       top++;
       stack[top]=data;
     }

}
void pop()
{
    if (top==-1)
    {
      printf("stack underflow");
     }
     else
     {
       printf("element popped is %d", stack[top]);
       top--;
     }
 
 }
 void display()
 {
   if(top==n-1)
   {
      printf("stack empty");
    }
    else
    {
       printf("stack elements are :");
       for(i=top;i>=0;i--)
       { 
         printf("%d", stack[i]);
       }
     }
 }
 int main()
 {
   int choice;
   printf("enter the array size");
   scanf("%d",&n);
   do
   {
   printf("\nEnter your choice: \n 1.push \n2.pop \n3.display \n4.exit \n");
   scanf("%d", &choice);
   switch(choice)
   {
      case 1: push();
      break;
      case 2: pop();
      break;
      case 3: display();
      break;
      case 4: exit(0);
      default:
      printf("invalid");
    }
   }
   while(1);
 }
      
      
