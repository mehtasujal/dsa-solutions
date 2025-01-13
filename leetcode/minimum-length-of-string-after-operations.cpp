class Solution {
public:
    int minimumLength(string s) {
        unordered_map<char,int> map;
        for(int i=0;i<s.length();i++){
            map[s[i]]++;
        }
        int n=s.length();
        int i=0;
        while(i<s.length()){
            if(map[s[i]]>2){
                map[s[i]]-=2;
                n-=2;
                i=0;
            }
            else i++;
        }
        return n;
    }
};
