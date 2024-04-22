class Solution {
public:
    string truncateSentence(string s, int k) {
        int count_s=0;
        int i;
        for(i=0;i<s.length() && count_s<k;i++){
            if(s[i]==' ') count_s++;
        }
        if(i!=s.length()) i--;
        s.resize(i);
        return s;
    }
};
