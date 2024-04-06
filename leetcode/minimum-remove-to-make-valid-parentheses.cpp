class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int countp=0;
        string ans;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                ans+=s[i];
                countp++;
            }
            else if(s[i]==')'){
                if(countp){
                    ans+=s[i];
                    countp--;
                }
            }
            else ans+=s[i];
        }
        s=ans;
        ans="";
        countp=0;
        for(int i=s.length()-1;i>=0;i--){
            if(s[i]==')'){
                ans+=s[i];
                countp++;
            }
            else if(s[i]=='('){
                if(countp){
                    ans+=s[i];
                    countp--;
                }
            }
            else ans+=s[i];
        }
        for(int i=0,j=ans.length()-1;i<j;i++,j--){
            char temp=ans[i];
            ans[i]=ans[j];
            ans[j]=temp;
        }
        return ans;
    }
};
