#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max=INT_MIN;
    int area;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[j]>=arr[i]){
                area=arr[i]*(i-j);
                if(area<0){
                    area=-area;
                }
                if(area>max){
                    max=area;
                }
            }
        }
    }
    printf("%d",max);
}
