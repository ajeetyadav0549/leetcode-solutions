int lengthOfLongestSubstring(char* s) {

    int lastIndex[128];
    for(int i=0;i<128;i++){
        lastIndex[i]=-1;
    }
    int left=0;
    int maxlen=0;
    for(int right=0;s[right]!='\0';right++){
        unsigned char c  = s[right];
        if(lastIndex[c]>=left){
            left = lastIndex[c]+1;
        }
        lastIndex[c]=right;
        int windowLen=right-left+1;
        if(windowLen > maxlen){
            maxlen=windowLen;
        }
    }
    return maxlen;
}
