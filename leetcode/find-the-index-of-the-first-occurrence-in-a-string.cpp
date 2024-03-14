class Solution {
public:
    int strStr(string haystack, string needle) {
        int count=-1,j;
        for(int i=0;i<haystack.length();i++){
            if(haystack[i]==needle[0]){
                count=i;
                cout<<count;
                for(j=0;j<needle.length();i++,j++){
                    if(haystack[i]!=needle[j]) break;
                }
                cout<<j;
                if(j==needle.length()){
                    break;
                }
                else{
                    i=count;
                    count=-1;
                }
                cout<<i;
            }
        }
        return count;
    }
};
