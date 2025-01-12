class Solution {
public:
    bool canBeValid(string s, string locked) {
        int n=s.length();
        if(n%2==1) return false;
        int open=0;
        int close=0;
        int free=0;
        for(int i=0;i<n;i++){
            if(locked[i]=='0') free++;
            else if(s[i]=='(') open++;
            else if(s[i]==')') close++;
            if(free<(close-open)) return false;
        }
        if(close==open) return true;
        close=0;
        open=0;
        free=0;
        for(int i=n-1;i>=0;i--){
            if(locked[i]=='0') free++;
            else if(s[i]=='(') open++;
            else if(s[i]==')') close++;
            if(free<(open-close)) return false;
        }
        return true;
    }
};
