class Solution {
public:
    bool isHappy(int n){
        int check=n;
        int countn=0;
        while(check){
            countn++;
            check/=10;
        }
        check=n;
        int count=1;
        long temp;
        while(n!=1){
            if(n>4) count=1;
            while(n){
                count++;
                temp+=(n%10)*(n%10);
                n/=10;
            }
            n=temp;
            temp=0;
            if(count==1) break;
            count=0;
        }
        while(--countn){
            check/=10;
        }
        if(check==n || n==1) return true;
        return false;
    }
};
