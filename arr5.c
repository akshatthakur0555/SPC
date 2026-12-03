#include <stdio.h>
int main()
{
    //to find an element in array.
    int n,num;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int search=0;
    printf("Enter a number to be searched:");
    scanf("%d",&num);
    for(int i=0;i<n;i++)
    {
        if(num==arr[i])
        {
            printf("Present at index %d",i);
            search=1;
            break;
        }
    }
    if(search==0)
    {
        printf("Element not present");
    }
}
