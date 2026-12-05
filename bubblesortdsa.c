#include<stdio.h>
void main()
{
    int a[10]={6,2,19,21,5,4,87,24,65};
    int i,j,temp;
    for (i=0;i<9;i++)
    {
        for (j=0;j<8;j++)
        {
            if (a[j]>a[j+1])
            {
                temp=a[j+1];
                a[j+1]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("After Sorting:\n");
    for(i=0;i<9;i++)
    {
        printf("%d ",a[i]);
    }
}
