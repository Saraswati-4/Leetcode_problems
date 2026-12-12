int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
long long maxProduct(int* nums, int numsSize) {
    for(int i =0;i<numsSize;i++){
        if(nums[i]<0){
            nums[i] = labs(nums[i]);    
        }
    }
    qsort(nums, numsSize, sizeof(int), cmp);
    long long ans = (long long)nums[numsSize-1]*nums[numsSize-2]*100000;
    return ans;
}