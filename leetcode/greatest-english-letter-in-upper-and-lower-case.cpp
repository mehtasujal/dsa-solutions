class Solution {
public:
    string greatestLetter(string s) {
        unordered_map<int,int> map;
        for(int i=0;i<s.length();i++){
            map[s[i]]++;
        }
        for(int i=90;i>=65;i--){
            if(map[i]){
                if(map[i+32]){
                    string ans;
                    ans+=char(i);
                    return ans;
                }
            }
        }
        return "";
    }
};
