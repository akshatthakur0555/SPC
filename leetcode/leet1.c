#include <stdio.h>
#include <stdlib.h>
#include <string.h>   // LEETCODE 1. TwoSum
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;
    int num,i,j;
    for(i=0;i<numsSize;i++){
        num = target-nums[i];// 2,7,11,15
        for(j=0;j<numsSize;j++){
            if(nums[j]==num && i!=j){
                result[0]=i;
                result[1]=j;
                return result;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}
int main() {
    int numsSize, target, returnSize;
    printf("Enter the size of the array: ");
    scanf("%d", &numsSize);
    int* nums = (int*)malloc(numsSize * sizeof(int));
    printf("Enter the elements of the array: ");
    for(int i=0;i<numsSize;i++){
        scanf("%d", &nums[i]);
    }
    printf("Enter the target: ");
    scanf("%d", &target);
    int* result = twoSum(nums, numsSize, target, &returnSize);
    if (result != NULL) {
        printf("Indices of the two numbers that add up to %d are: [%d, %d]\n", target, result[0], result[1]);
        free(result);
    } else {
        printf("No two numbers add up to %d\n", target);
    }
    return 0;
}
