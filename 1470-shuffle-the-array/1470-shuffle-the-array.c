

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int *ans = (int*)malloc(numsSize*sizeof(int));
    int i=0,k=0,j=n;
    for(i;i<numsSize;i++){
        if(i%2==0){
            ans[i] = nums[k];
            k++;
        }
        else{
            ans[i] = nums[j];
            j++;
        }
    }
    *returnSize = i;
    return ans;
}