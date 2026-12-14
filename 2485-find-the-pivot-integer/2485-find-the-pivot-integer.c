int pivotInteger(int n) {
    int ans = -1;
    int pivot = 1, sum = (n*(n+1))/2;
    for(int i=0;i<n;i++){
        int s = (pivot*(pivot+1))/2;
        if(s == sum-s+pivot){
            ans = pivot;
            break;
        }
        pivot++;
    }
    return ans;
}