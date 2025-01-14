class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans;
        unordered_map<int,int> map;
        vector<int> check;
        int tcount=0;
        for(int i=0;i<A.size();i++){
            int count=0;
            map[A[i]]++;
            if(A[i]==B[i]) tcount++;
            else check.push_back(B[i]);
            for(int j=0;j<check.size();j++){
                if(map[check[j]]){
                    count++;
                }
            }
            ans.push_back(count+tcount);
        }
        return ans;
    }
};
