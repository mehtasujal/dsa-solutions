class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        if(digits[digits.size()-1]!=9) digits[digits.size()-1]++;
        else{
            digits[digits.size()-1]++;
            for(int i=digits.size()-1;i>0;i--){
                if(digits[i]==10){
                    digits[i]=0;   
                    digits[i-1]++;
                }
            }   
        }
        if(digits[0]==10){
            if(digits.size()==1){
                digits[0]=1;
            }
            else{
                digits[0]=1;
                int temp=digits[1];
                digits[1]=0;
                for(int i=2;i<digits.size();i++){
                    int temp2=digits[i];
                    digits[i]=temp;
                    temp=temp2;
                }
            }
            digits.push_back(0);
        }
        return digits;
    }
};
