class Solution {
public:
    bool checkRecord(string s) {
        int ab=0;
        int late=0;
        int temp_l=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='A') ab++;
            else if(s[i]=='L'){
                if(i>0 && s[i-1]=='L') temp_l++;
                else temp_l=1;
            }
            if(temp_l){
                if(temp_l>late) late=temp_l;
            }
        }
        if(temp_l>late) late=temp_l;
        if(ab>1) return false;
        if(late>2) return false;
        return true;
    }
};
