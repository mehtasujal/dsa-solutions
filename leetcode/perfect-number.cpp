class Solution {
public:
    bool checkPerfectNumber(int num) {
        int count=0;
        for(int i=1;i<=sqrt(num);i++){
            if(num%i==0){
                count+=num/i;
                if(num/i != i)  count+=i;
                cout<<count<<endl;
            }
        }
        if(count/2 ==num) return true;
        return false;
    }
};
