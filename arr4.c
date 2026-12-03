#include <stdio.h>
int main()//to find minimum element in  an array.
{
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int min=arr[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]<min)
        min=arr[i];
    }
    printf("Minimum Number=%d",min);
}