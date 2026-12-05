#include<stdio.h>
int main()
{
    int i,a[100]={55,6,34,1,81,9,2,3,1,89},search;
    int k=0;
    printf("Enter 10 numbers:");
    for (i=0; i<10; i++)
    {
        scanf("%d" , &a[i]);
    }
    printf("Enter a number that you want to search:");
    scanf ("%d",&search);
   {
       printf("Number is found at position %d",i+1);
       k++;

   }
}
if (k==0)
{
    printf("Number is not found");
}

