class Solution {
public:
    int myAtoi(string s) {
        long ans=0;
        bool neg=false;
        bool val=false;
        for(int i=0;i<s.length();i++){
            cout<<int(s[i])<<" ";
            if(ans>INT_MAX){
                if(neg) return INT_MIN;
                return INT_MAX;   
            }
            if(s[i]=='-' && !val){
                val=true;
                neg=true;
            }
            else if(s[i]=='+' && !val)  val=true;
            else if(s[i]==' ' && !val) continue;
            else if(int(s[i])<58 && int(s[i])>47){
                ans*=10;
                ans+=int(s[i])-48;
                val=true;
                cout<<ans<<'a'<<endl;
            }
            else break;
        }
        if(ans>INT_MAX){
            if(neg) return INT_MIN;
            return INT_MAX;   
        }
        if(neg) ans*=-1;
        return ans;
    }
};
