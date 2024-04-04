class Solution {
public:
    int maxDepth(string s) {
        int countp=0,max=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='(') countp++;
            if(s[i]==')') countp--;
            if(countp>max) max=countp;
        }
        return max;
    }
};
