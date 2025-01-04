class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n=s.length();
        unordered_set<char> main;
        for(char st:s){
            main.insert(st);
        }
        int count=0;
        for(char m:main){
            int f_ind=-1;
            int s_ind=-1;
            for(int i=0;i<n;i++){
                if(s[i]==m){
                    if(f_ind==-1) f_ind=i;
                    s_ind=i;
                }
            }
            unordered_set<char> sec;
            for(int i=f_ind+1;i<s_ind;i++){
                sec.insert(s[i]);
            }
            count+=sec.size();
        }
        return count;
    }
};
