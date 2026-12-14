/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int check(int x){
    int n=x;
    while(n>0){
        int a = n%10;
        n=n/10;
        if(a==0 || x%a !=0) return 0;
    }
    return 1;
}
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int size = (right - left)+1,a=0;
    int *arr = (int*)malloc(size*sizeof(int));
    for(int i =left;i<=right;i++){
        if(check(i)){
            arr[a] = i;
            a++;
        }
    }
    *returnSize =a;
    return arr;
}