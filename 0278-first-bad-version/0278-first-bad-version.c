// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

int firstBadVersion(int n) {
    long long int low = 0, high = n-1;
    while(low<=high){
        long long int mid = (low+high)/2;
        if(isBadVersion(mid+1)) high = mid-1;
        else low = mid+1; 
    }
    return low+1;
}