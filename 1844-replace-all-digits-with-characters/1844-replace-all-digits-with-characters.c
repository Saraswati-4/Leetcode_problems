char* replaceDigits(char* s) {
    for(int i=0;s[i]!='\0';i++){
        if(i%2!=0){
            int x = s[i] - '0';
            s[i] = s[i-1]+x;
        }
    }
    return s;
}