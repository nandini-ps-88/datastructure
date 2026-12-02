#include<stdio.h>
void main()
{
    int arr[5];
    
    printf("enter the array elements:");
    for (int i=0;i<5;i++)
    {
     scanf("%d", &arr[i]);
    }
    printf("Array elements are :");
    for(int i=0;i<5;i++)
    {
      printf("%d", arr[i]);
     }
    
}
