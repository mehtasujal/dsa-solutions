class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n==0) return false;
        if(n==1) return true;
        if(n%3==0){
            while(n!=1){
                if(n%3==0) n/=3;
                else return false;
            }
            return true;
        }
        else return false;
    }
};
