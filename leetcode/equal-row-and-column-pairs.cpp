class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        unordered_map<string,int> map;
        for(int i=0;i<grid.size();i++){
            string num;
            for(int j=0;j<grid[i].size();j++){
                num+=to_string(grid[i][j]);
                if(j!=grid[i].size()-1) num+=" ";
            }
            map[num]++;
        }
        int count=0;
        for(int i=0;i<grid.size();i++){
            string v;
            for(int j=0;j<grid[i].size();j++){
                v+=to_string(grid[j][i]);
                if(j!=grid[i].size()-1) v+=" ";
            }
            if(map[v]) count+=map[v];
        }
        return count;
    }
};
