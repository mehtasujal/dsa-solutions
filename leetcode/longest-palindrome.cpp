class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> map;
        for(int i=0;i<s.length();i++){
            map[s[i]]++;
        }
        int count=0;
        for(auto it=map.begin();it!=map.end();it++){
            if(it->second>1){
                if(it->second%2==0){
                    count+=it->second;
                    it->second=0;
                }
                else{
                    count+=it->second-1;
                    it->second=1;
                }
            }
        }
        for(auto it=map.begin();it!=map.end();it++){
            if(it->second==1){
                count++;
                break;
            }
        }
        return count;
    }
};
