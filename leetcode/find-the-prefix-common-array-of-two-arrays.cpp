class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans;
        unordered_map<int,int> map;
        for(int i=0;i<A.size();i++){
            int count=0;
            map[A[i]]=1;
            for(int j=0;j<=i;j++){
                if(map[B[j]]) count++;
            }
            ans.push_back(count);
        }
        return ans;
    }
};
