/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int *ans = (int*)malloc(2*numsSize*sizeof(int));
    int i=0,j=0;
    for(i;i<2;i++){
        for(int k=0;k<numsSize;k++){
            ans[j] = nums[k];
            j++;
        }
    }
    *returnSize = j;
    return ans;
}