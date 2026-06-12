#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in an array :");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int *p=arr;
    int *q=arr+n-1;
    printf("Array element : ");
    while(q>=p)
    {
        printf("%d ",*p);
        p++;
    }
    return 0;
}