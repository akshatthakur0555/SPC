#include <stdio.h>
int main()
{
    //to remove duplicate elements in an array.
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int dup;
    for( int i=0;i<n;i++)// 2 4 2 5 4 
    {
        dup=0;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                dup=1;
                break;
            }
        }
            if(dup==0)
        {
        printf("%d ",arr[i]);//2 4 5
        }
    }
}