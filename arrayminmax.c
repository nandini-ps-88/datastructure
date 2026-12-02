#include<stdio.h>
void main()
{
    int a[10],i,n,max,min;
    printf("enter array size :");
    scanf("%d",&n);
    printf("enter the array elements:");
    for (int i=0;i<n;i++)
    {
     scanf("%d", &a[i]);
    }
    max=a[0];
    for(i=0;i<n;i++)
    {
     if(max<a[i])
     {
       max=a[i];
     }
    }
    min=a[0];
    for(i=0;i<n;i++)
    {
     if(min>a[i])
     {
       min=a[i];
     }
    }
    printf("maximum element of the array is %d \n", max);
    printf("minimum element of the array is %d ", min);  
}
