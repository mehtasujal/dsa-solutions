class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> smap;
        for(int i=0;i<s.length();i++) smap[s[i]]++;
        for(int i=0;i<t.length();i++){
            if(smap[t[i]]) smap[t[i]]--;
            else return t[i];
        }
        return 'n';
    }
};
