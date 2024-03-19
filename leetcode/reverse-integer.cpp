class Solution {
public:
    int reverse(int x) {
        if(x<=INT_MIN || x>1534236468) return 0;
        long ans=0;
        int flag=false;
        cout<<x<<" "<<INT_MIN;
        if(x<0){
            x*=-1;
            flag=true;
        }
        cout<<endl<<x;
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
