class Solution {
public:
    int appendCharacters(string s, string t) {
        int j=0;
        //Checking for prefix
        if(s[0]==t[0]){
            for(int i=0;i<s.length() && j<t.length();i++){
                if(s[i]!=t[i]) break;
                j++;
            }
        }
        if(j==t.length()) return 0;
        for(int i=j;i<s.length();i++){
            if(s[i]==t[j]) j++;
        }
        if(j==s.length()) return 0;
        return t.length()-j;
    }
};
