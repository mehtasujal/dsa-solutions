class Solution {
public:
    int maxVowels(string s, int k) {
        int count=0;
        int j=0;
        for(j=0;j<k;j++){
            if(check(s[j])) count++;
        }
        int max=count;
        int i=0;
        for(j=j;j<s.length();j++, i++){
            if(check(s[i])) count--;
            if(check(s[j])) count++;
            if(max<count) max=count;
        }
        return max;
    }
    bool check(char a){
        if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u') return true;
        return false;
    }
};
