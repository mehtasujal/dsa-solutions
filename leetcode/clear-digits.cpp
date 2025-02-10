class Solution {
public:
    string clearDigits(string s) {
        vector<char> ans;
        for(int i=0;i<s.length();i++){
            if(s[i]>96) ans.push_back(s[i]);
            else ans.pop_back();
        }
        string a(ans.begin(),ans.end());
        return a;
    }
};
