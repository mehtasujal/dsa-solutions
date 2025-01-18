class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int>,int> map;
        int n=grid.size();
        for(int i=0;i<n;i++){
            map[grid[i]]++;
        }
        int count=0;
        for(int i=0;i<n;i++){
            vector<int> check;
            for(int j=0;j<n;j++){
                check.push_back(grid[j][i]);
            }
            count+=map[check];
        }
        return count;
    }
};
