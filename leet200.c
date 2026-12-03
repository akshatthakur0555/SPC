#include <stdio.h>
#include <stdlib.h>
int main()        // LEETCODE 200
{ // in a matrix of 1 and 0.. 1 is land and 0 is water. Find the number of islands in the matrix. An island is surrounded by water and is formed by connecting adjacent lands horizontally or vertically. You may assume all four edges of the grid are all surrounded by water.(Also the diagonal connection is not considered as a connection.)
    int n, m;
    printf("Rows = ");scanf("%d", &n);
    printf("Columns = ");scanf("%d", &m);
    int arr[n][m];
    printf("Enter the elements of the %dx%d matrix (0s and 1s):\n", n, m);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    int count = 0;
    int code;
    int k,l;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            k = i;
            l = j;
            code = 1;
            if (arr[i][j] == 1)
            {
                count++;
                arr[i][j] = 0;
                while (code)
                {
                    if (i>0&&arr[i-1][j] == 1)
                    {
                        arr[i-1][j] = 0;
                        i=i-1;
                    }
                    else if (i<n&&arr[i+1][j] == 1)
                    {
                        arr[i+1][j] = 0;
                        i=i+1;
                    }
                    else if (j>0&&arr[i][j-1] == 1)
                    {
                        arr[i][j-1] = 0;
                        j=j-1;
                    }
                    else if (j<m&&arr[i][j+1] == 1)
                    {
                        arr[i][j+1] = 0;
                        j=j+1;
                    }
                    else
                    {
                        code=0;
                        i=k;
                        j=l;
                    }
                }
            }
        }
    }
    printf("Number of islands:\n%d", count);
    return 0;
}
/*  1 1 0 0 1
    0 1 0 1 1
    0 1 1 0 0
    1 0 0 1 1
answer = 4  */      