class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length()-1;
        int count=0;
        while(n>=0){
            if(s[n]!=' '){
                count++;
            }
            if(s[n+1]!=' ' && s[n]==' ' && n!=s.length()-1) break;
            n--;
        }
        return count;
    }
};
