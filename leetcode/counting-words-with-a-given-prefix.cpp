class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count=0,j;
        for(int i=0;i<words.size();i++){
            for(j=0;j<pref.length();j++){
                if(words[i][j]!=pref[j]) break;
            }
            if(j==pref.length()) count++;
        }
        return count;
    }
};
