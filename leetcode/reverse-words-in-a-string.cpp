class Solution {
public:
    string reverseWords(string s) {
        vector<string> ans;
        string temp="";
        for(int i=0;i<s.length();i++){
            if(s[i]==' '){
                if(temp!=""){
                    ans.push_back(temp);
                    temp="";
                }
            }
            else{
                temp+=s[i];
            }
        }
        if(temp!="") ans.push_back(temp);
        reverse(ans.begin(),ans.end());
        string out="";
        for(int i=0;i<ans.size();i++){
            out+=ans[i];
            if(i!=ans.size()-1) out+=' ';
        }
        return out;
    }
};
