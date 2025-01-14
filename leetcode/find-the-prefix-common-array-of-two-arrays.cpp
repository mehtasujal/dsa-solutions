class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans;
        unordered_map<int,int> map;
        vector<int> check;
        int count=0;
        for(int i=0;i<A.size();i++){
            map[A[i]]++;
            if(A[i]==B[i]) count++;
            else check.push_back(B[i]);
            for(int j=0;j<check.size();j++){
                if(map[check[j]]){
                    count++;
                    auto ne = remove(check.begin(), check.end(), check[j]);
                    check.erase(ne,check.end());
                    j--;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};
