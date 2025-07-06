bool isPalindrome(char* s) {
    int i=0,count=0,j=0;
    while(s[i]!='\0'){
        count++;
        i++;
    }
    i=0;
    char* str=(char*)malloc((count+1)*sizeof(char)); //count+1 is done to add \0
    while(s[i]!='\0'){
        char ch=s[i]; //good practice to edit a different string rather than original string
        if((ch>='A')&&(ch<='Z')){
            ch=ch+32;
        }// the next loop will run after the previous loop
        if(((ch>='a')&&(ch<='z'))||((ch>='0')&&(ch<='9'))){
            str[j]=ch;
            j++;
        }
        i++;
    }
    str[j]='\0';
    int q=0;
    // j has the size of str string
    int a=0,b=j-1;
    while(a<b){
        if(str[a]!=str[b]){
            return false;
        }
        a++;
        b--;
    }
    free(str);
    return true;
    
}
