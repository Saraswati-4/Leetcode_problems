int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
int minDeletion(char* s, int k) {
    int *freq = (int*)malloc(26*sizeof(int));
    int *list = (int*)malloc(16*sizeof(int));
    for(int i =0;i<26;i++){
        freq[i]=0;
    }
    for(int i=0;s[i]!='\0';i++){
        freq[s[i]-'a']++;
    }
    int j=0;
    for(int i =0;i<26;i++){
        if(freq[i]!=0){
            list[j] = freq[i];
            j++;
        }
    }
    qsort(list, j, sizeof(int), cmp);
    free(freq);
    if(j<=k) return 0;
    int i = j-k;
    int ans = 0;
    for(int a =0;a<i;a++){
        ans = ans+list[a];
    }
    return ans;
}