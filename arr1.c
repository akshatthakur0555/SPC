#include <stdio.h>
int main()
{
    int ar[]={1,2,3,4,5};// random element length
    int len=sizeof(ar)/sizeof(ar[0]);// to cal length of an unknoown size array
    int art[5]={2,4,6,8,10};// only 5 elements could be stroed in this array
    int arr[5];//input array
    for(int i=0;i<5;i++)// if you want to store elements of your choice you can make a variable in which the number of elements to be input is written.
    {// scanf("%d",&n);   int arr[n]; then loop;
    scanf("%d",&arr[i]);
    }
    printf("Fourth Element=%d\n",arr[3]);
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Length=%d ",sizeof(arr)/sizeof(arr[0]));
}