class Solution {
public:
    int minimumMoves(string s) {
        int ans=0;
        bool flag=false;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]=='X'){
                if(!flag){
                    ans++;
                    if(i<n-1) s[i+1]='0';
                    if(i<n-2) s[i+2]='0';
                    flag=true;
                } 
            }
            else flag=false;
        }
        return ans;
    }
};
