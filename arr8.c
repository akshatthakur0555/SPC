#include <stdio.h>
int main()
{
    //make all zero element in array to its last
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int num,temp;
    for(int i=0;i<n;i++)//2 0 3 0 5
    {
        if(arr[i]!=0)
        {
            temp=arr[i];
            arr[i]=arr[num];
            arr[num]=temp;
            num++;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
}