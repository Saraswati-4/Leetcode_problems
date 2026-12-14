bool isPalindrome(int x) {
    long int og = x;
    long int rev=0, r;
    while(og>0){
        r = og%10;
        rev= rev*10 +r;
        og = og/10;
    }
    if(rev==x){
        return true;
    }
    else return false;
}