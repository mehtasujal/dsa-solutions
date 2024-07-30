class Solution {
public:
    int countSegments(string s) {
        if(s.length()==0) return 0;
        int count=0;
        bool dig=false;
        for(int i=0;i<s.length();i++){
            if(s[i]==' '){
                if(i>0 && s[i-1]!=' ') count++;
            }
            else dig=true;
        }
        if(s[s.length()-1]==' ' && count>0) count--;
        if(dig==true) count++;
        return count;
    }
};
