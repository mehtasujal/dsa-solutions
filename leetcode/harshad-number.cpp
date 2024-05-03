class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int make=0;
        int temp=x;
        while(temp){
            make+=temp%10;
            temp/=10;
        }
        if(x%make==0) return make;
        return -1;
    }
};
