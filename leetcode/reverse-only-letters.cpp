class Solution {
public:
    string reverseOnlyLetters(string s) {
        vector<char> strings;
        for(int i=s.length()-1;i>=0;i--){
            if(isalpha(s[i])) strings.push_back(s[i]);
        }
        for(int i=0,j=0;i<s.length();i++){
            if(isalpha(s[i])){
                s[i]=strings[j];
                j++;
            }
        }
        return s;
    }
};
