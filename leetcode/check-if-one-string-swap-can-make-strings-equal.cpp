class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        if(s1.size()!=s2.size()) return false;
        if(s1==s2) return true;
        char a;
        int i;
        int c;
        for(i=0;i<s1.size();i++){
            if(s1[i]!=s2[i]){
                a=s1[i];
                c=i;
                break;
            }
        }
        for(i=i+1;i<s1.size();i++){
            if(s1[i]!=s2[i]){
                char b=s1[i];
                s1[c]=b;
                s1[i]=a;
                if(s1==s2) return true;
                break;
            }
        }
        return false;
    }
};
