class Solution {
public:
    bool isPalindrome(string s) {
        string ques;
        for(int i=0;i<s.length();i++){
            if(isalpha(s[i])){
                if(isupper(s[i])){
                    ques+=char(tolower(s[i]));
                }
                else{
                    ques+=s[i];
                }
            }
            else if(isdigit(s[i])) ques+=s[i];
        }
        string check=ques;
        reverse(ques.begin(),ques.end());
        return check==ques;
    }
};
