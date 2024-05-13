class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans;
        int n=0;
        while(true){
            int i=0;
            char check=strs[i][n];
            if(!check) break;
            for(i=1;i<strs.size();i++){
                if(check!=strs[i][n]) break;
            }
            if(i==strs.size()) ans+=check;
            else break;
            n++;
        }
        return ans;
    }
};
