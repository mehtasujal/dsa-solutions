class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        int carry=0;
        int i=a.length()-1,j=b.length()-1;
        char ach,bch;
        while(i>=0 || j>=0){
            if(i<0) ach='0';
            else ach=a[i];
            if(j<0) bch='0';
            else bch=b[j];
            if(ach=='1'){
                if(bch=='1'){
                    if(carry){
                        ans+="1";
                    }
                    else{
                        ans+="0";
                        carry=1;
                    }
                }
                else{
                    if(carry){
                        ans+="0";
                    }
                    else{
                        ans+="1";
                        carry=0;
                    }
                }
            }
            else{
                if(bch=='1'){
                    if(carry){
                        ans+="0";
                    }
                    else{
                        ans+="1";
                    }
                }
                else{
                    if(carry){
                        ans+="1";
                        carry=0;
                    }
                    else{
                        ans+="0";
                    }
                }
            }
            i--;
            j--;
        }
        if(carry) ans.push_back('1');
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
