/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int *freq = (int*)malloc(101*sizeof(int));
    int *ans = (int*)malloc(bulbsSize*sizeof(int));
    for(int i=0;i<101;i++){
        freq[i] =0;
    }
    for(int i=0;i<bulbsSize;i++){
        freq[bulbs[i]]++;
    }
    int j =0;
    for(int i=0;i<101;i++){
        if(freq[i]%2!=0){
            ans[j++] = i;
        }
    }
    *returnSize=j;
    return ans;
}