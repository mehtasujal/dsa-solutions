class Solution {
public:
    string intToRoman(int num) {
        string ans;
        if(num/1000){
            for(int i=0;i<num/1000;i++){
                ans+='M';
            }
            num%=1000;
        }
        if(num/900){
            ans+="CM";
            num%=100;
        }
        if(num/500){
            ans+='D';
            num%=500;
        }
        if(num/100){
            if(num/400){
                ans+="CD";
            }
            else{
                for(int i=0;i<num/100;i++){
                    ans+='C';
                }
            }
            num%=100;
        }
        if(num/90){
            ans+="XC";
            num%=10;
        }
        if(num/50){
            ans+='L';
            num%=50;
        }
        if(num/10){
            if(num/40){
                ans+="XL";
            }
            else{
                for(int i=0;i<num/10;i++){
                    ans+='X';
                }
            }
            num%=10;
        }
        if(num==9){
            ans+="IX";
            num=0;
        }
        if(num/5){
            ans+='V';
            num%=5;
        }
        if(num){
            if(num==4) ans+="IV";
            else{
                for(int i=0;i<num;i++){
                    ans+='I';
                }
            }
        }
        return ans;
    }
};
