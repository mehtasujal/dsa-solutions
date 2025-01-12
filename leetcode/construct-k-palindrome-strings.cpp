class Solution {
public:
    bool canConstruct(string s, int k) {
        int n=s.size();
        if(k==n) return true;
        if(k>n) return false;
        vector<int> map(26,0);
        for(int i=0;i<n;i++){
            map[s[i]-'a']++;
        }
        int odd=0;
        for(int i=0;i<26;i++){
            if(map[i]%2!=0) odd++;
        }
        if(odd<=k) return true;
        return false;
    }
};
