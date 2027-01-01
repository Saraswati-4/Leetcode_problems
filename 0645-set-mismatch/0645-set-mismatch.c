/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findErrorNums(int* nums, int numsSize, int* returnSize) {
    int *ans = (int*)malloc(2*sizeof(int));
    int *freq = (int*)malloc((numsSize+1)*sizeof(int));
    for(int i=0;i<numsSize+1;i++){
        freq[i]=0;
    }
    for(int i=0;i<numsSize;i++){
        freq[nums[i]]++;
    }
    for(int i=0;i<numsSize+1;i++){
        if(freq[i]==0) ans[1] = i;
        else if(freq[i] == 2){
            ans[0] = i;}
    }
    free(freq);
    *returnSize =2;
    return ans;
}