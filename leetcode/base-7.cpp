class Solution {
public:
    string convertToBase7(int num){
        if(num==0) return "0";
        string ans;
        if(num<0) ans+="-";
        num=abs(num);
        int seven=1;
        while(num/seven) seven*=7;
        seven/=7;
        while(seven!=1){
            ans+=to_string(num/seven);
            num%=seven;
            seven/=7;
        }
        ans+=to_string(num);
        return ans;
    }
};
