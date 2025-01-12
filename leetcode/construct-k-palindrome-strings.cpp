class Solution {
public:
    bool canConstruct(string s, int k) {
        int n=s.size();
        if(k==n) return true;
        if(k>n) return false;
        unordered_map<char,int> map;
        for(int i=0;i<n;i++){
            map[s[i]]++;
        }
        int odd=0;
        for(auto it=map.begin();it!=map.end();it++){
            if(it->second%2!=0) odd++;
        }
        if(odd<=k) return true;
        return false;
    }
};
