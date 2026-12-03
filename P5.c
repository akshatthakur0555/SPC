#include <stdio.h>
#include <math.h>
int main()
{
    int mrk,tmrk;
    float per;
    printf("Enter marks obtained and total marks:\n");
    scanf("%d %d",&mrk,&tmrk);
    per=(float)mrk/tmrk*100;
    printf("Percentage=%f",per);
}