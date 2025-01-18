class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        // unordered_map<string,int> map;
        // for(int i=0;i<grid.size();i++){
        //     string num;
        //     for(int j=0;j<grid[i].size();j++){
        //         num+=to_string(grid[i][j]);
        //         if(j!=grid[i].size()-1) num+=" ";
        //     }
        //     map[num]++;
        // }
        // int count=0;
        // for(int i=0;i<grid.size();i++){
        //     string v;
        //     for(int j=0;j<grid[i].size();j++){
        //         v+=to_string(grid[j][i]);
        //         if(j!=grid[i].size()-1) v+=" ";
        //     }
        //     if(map[v]) count+=map[v];
        // }
        // return count;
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
