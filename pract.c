#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int max=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]==max)
        {
            arr[i]=INT_MIN;
        }
    }
    int new_max=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>new_max)
        {
            new_max=arr[i];
        }
    }
    printf("Second Largest Number: %d",new_max);
    return 0;
}