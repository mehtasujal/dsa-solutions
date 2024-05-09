class Solution {
public:
    long long smallestNumber(long long num) {
        if(abs(num)<10) return num;
        bool neg=false;
        if(num<0) neg=true;
        num=abs(num);
        vector<string> number;
        while(num){
            number.push_back(to_string(num%10));
            num/=10;
        }
        sort(number.begin(),number.end());
        if(neg){
            reverse(number.begin(),number.end());
        }
        if(number[0]=="0"){
            for(int i=1;i<number.size();i++){
                if(number[i]!="0"){
                    string temp=number[i];
                    number[i]="0";
                    number[0]=temp;
                    break;
                }
            }
        }
        for(int i=0;i<number.size();i++){
            num*=10;
            num+=stoi(number[i]);
        }
        if(neg) num*=-1;
        return num;
    }
};
