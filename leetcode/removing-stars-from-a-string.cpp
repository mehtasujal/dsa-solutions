class Solution {
public:
    string removeStars(string s) {
        string it="";
        for(int i=0;i<s.length();i++){
            if(s[i]!='*') it.push_back(s[i]);
            else it.pop_back();
        }
        return it;
    }
};
