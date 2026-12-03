#include <stdio.h>
int main()
{
    //to reverse an array.
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Reverse:\n");
    for(int i=n-1;i>=0;i--)//arr[i] and arr[n-1-i] and swap these elements}
    {
        printf("%d\n",arr[i]);
    }
    // via swapping...
    /*for(condition)
    {
    temp=arr[i];
    arr[i]=arr[n-1-i];
    arr[n-1-i]=temp;
    }*/
}