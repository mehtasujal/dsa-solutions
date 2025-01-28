class Solution {
public:
    bool checkvow(char a){
        if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u' || a=='A' || a=='E' || a=='I' || a=='O' || a=='U') return true;
        return false;
    }
    string reverseVowels(string s) {
        vector<char> vow;
        for(int i=0;i<s.length();i++){
            if(checkvow(s[i])) vow.push_back(s[i]);
        }
        reverse(vow.begin(),vow.end());
        int j=0;
        for(int i=0;i<s.length();i++){
            if(checkvow(s[i])){
                s[i]=vow[j];
                j++;
            }
        }
        return s;
    }
};
