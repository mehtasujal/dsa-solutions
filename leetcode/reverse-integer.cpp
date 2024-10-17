class Solution {
public:
    int reverse(int x) {
        if(x<=INT_MIN) return 0;
        long ans=0;
        int flag=false;
        if(x<0){
            x*=-1;
            flag=true;
        }
        while(x){
            ans*=10;
            ans+=x%10;
            x/=10;
        }
        if(flag) ans*=-1;
        if(ans<=INT_MIN || ans>INT_MAX) return 0;
        return ans;
    }
};
