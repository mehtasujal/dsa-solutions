class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int count;
        vector<int> first;
        first.push_back(1);
        ans.push_back(first);
        for(int i=1;i<numRows;i++){
            count=i+1;
            vector<int> temp(count);
            temp[0]=1;
            temp[count-1]=1;
            for(int i=1;i<count-1;i++){
                temp[i]=ans[count-2][i-1]+ans[count-2][i];
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
