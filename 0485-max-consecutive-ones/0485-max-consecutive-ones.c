int findMaxConsecutiveOnes(int* nums, int numsSize) {
    int count = 0,a=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i] == 1){
            a++;
        }
        else{
            if(a>count) count = a;
            a = 0;
        }
    }
    if(a>count) return a;
    return count;
}