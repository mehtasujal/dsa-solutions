class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int y=x;
        int n=1;
        int count=1;
        while(y>=10){
            n*=10;
            count++;
            y/=10;
        }
        y=x;
        for(int i=0;i<count/2;i++){
            if(x%10!=y/n) return false;
            x/=10;
            y%=n;
            n/=10;
        }
        return true;
    }
};
