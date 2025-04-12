int lengthOfLongestSubstring(char* s) {
    int n=strlen(s);
    int count=0;
    for(int i=0;i<n;i++){
        char visited[128]={'\0'};
        int count1=0;
        for(int j=i;j<n;j++){
            int found=0;
            for(int k=0;k<count1;k++){
                if(s[j]==visited[k]){
                    found=1;
                }
            }
            if(found==1)
                break;
            visited[count1++]=s[j];
        }
        if(count1>count){
        count=count1;
        }
    }
    return count;
}
