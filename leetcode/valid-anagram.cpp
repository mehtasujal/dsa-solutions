class Solution {
public:
    bool isAnagram(string s, string t) {
        // sort(s.begin(),s.end());
        // sort(t.begin(),t.end());
        unordered_map<char,int> map;
        int n=s.length();
        if(n!=t.length()) return false;
        for(int i=0;i<n;i++){
            map[s[i]]++;
        }
        for(int i=0;i<t.length();i++){
            if(map[t[i]]){
                map[t[i]]--;
                n--;
            }
        }
        if(n==0) return true;
        return false;
    }
};
