#include<stdio.h>
#include<stdlib.h>
int front=-1,rear=-1;
int queue[10],data,i, size;

void enqueue()
{
   if((front==0)&&(rear==size-1)||(rear==front-1))
     {
      printf("\nqueue full");
     }
     else
     {
       rear=(rear+1)%size;
       printf("enter the element :");
       scanf("%d", &data);
       queue[rear]=data;
       printf("\n elements inserted\n");
       if (front==-1)
       {
          front=0;
       } 
     }
}
void dequeue()
   {
     if(front==-1)
      {
        printf("queue empty");
     }
     else
     {
        if(front==rear)
        {
       	 printf("element deleted is %d", queue[front]);
       	 front=-1;
       	 rear=-1;
    	 }
     else
     {
        printf("\n the deleted element is %d \n",queue[front]);
        front=(front+1)%size;
     }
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
    if(front<=rear)
    {
    printf("\n The elements are:");
    for(i=front;i<=rear;i++)
    {
      printf("\t %d",queue[i]);
    }
    }
    else
     {
        for(i=front;i<=size-1;i++)
        {
          printf(" \t %d",queue[i]);
        }
        for(i=0;i<=rear;i++)
          {
            printf("\t %d",queue[i]);
          }
     }
   }
  }
 int main()
 {
   int choice;
   printf("enter the array size");
   scanf("%d",&size);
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

     

