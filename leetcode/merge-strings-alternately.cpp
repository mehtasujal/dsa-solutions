class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        bool flag=true;
        string ans;
        while(i<word1.length() || j<word2.length()){
            if(flag){
                ans+=word1[i++];
                flag=false;
            }
            else{
                ans+=word2[j++];
                flag=true;
            }
            if(i==word1.length()) flag=false;
            if(j==word2.length()) flag=true;
        }
        return ans;
    }
};
