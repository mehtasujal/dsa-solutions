class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        //If Last index value is not 9
        if(digits[digits.size()-1]!=9) digits[digits.size()-1]++;
        //If Last index value is 9
        else{
            digits[digits.size()-1]++;
            for(int i=digits.size()-1;i>0;i--){
                if(digits[i]==10){
                    digits[i]=0;   
                    digits[i-1]++;
                }
            }   
        }
        //If every value given was 9
        if(digits[0]==10){
            digits[0]=1;
            if(digits.size()>1){
                digits[0]=1;
                for(int i=1;i<digits.size();i++){
                    digits[i]=0;
                }
            }
            digits.push_back(0);
        }
        return digits;
    }
};
