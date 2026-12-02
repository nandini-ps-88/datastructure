#include<stdio.h>
#include<stdlib.h>
int front=-1,rear=-1;
int queue[5],data,i,n;

void enqueue()
{
    if(rear==n-1)
    {
      printf("\nqueue full");
     }
     else
     {
       printf("enter the element :");
       scanf("%d", &data);
       rear++;
       queue[rear]=data;
       if (front==-1)
       {
          front=0;
       } 
     }

}
void dequeue()
{
    if ((front==-1)||(front>rear ))
    {
      printf("queue empty");
     }
     else
     {
       printf("element deleted is %d", queue[front]);
       front++;
     }
 
 }
 void display()
 {
  if(front==-1)
  {
    printf("\n The queue is empty");
  }  
  else
  {
    printf("\n The elements are:");
    for(i=front;i<=rear;i++)
    {
      printf("\t %d",queue[i]);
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
   printf("\nEnter your choice: \n 1.enqueue \n2.dequeue \n3.display \n4.exit \n");
   scanf("%d", &choice);
   switch(choice)
   {
      case 1: enqueue();
      break;
      case 2: dequeue();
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
      
