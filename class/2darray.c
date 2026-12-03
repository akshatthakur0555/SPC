#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <limits.h>
/// @brief 
/// @return 
int main(){
    int n;
    printf("Enter the size of 2D array(square matrix):\n");
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)//to input the elements of 2D array
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)//to print the elements of 2D array
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    int key;//to search for an element in 2D array
    printf("Enter the element to be searched:\n");
    scanf("%d",&key);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]==key)
            {
                printf("Found at %d,%d\n",i,j);
                return 0;
            }
        }
    }
    printf("Element not found.\n");
    return 0;
    //basic operations on 2D array are input, output and search.
}