// class Solution {
// public:
//     int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
//         unordered_map<int,string> map;
//         for(int i=0;i<mat.size();i++){
//             for(int j=0;j<mat[i].size();j++){
//                 map[mat[i][j]]=to_string(i)+to_string(j);
//             }
//         }
//         int m=mat.size();
//         int n=mat[0].size();
//         vector<int> row(m);
//         vector<int> col(n);
//         int count=0;
//         for(int i=0;i<arr.size();i++){
//             string temp=map[arr[i]];
//             row[temp[0]-48]++;
//             col[temp[1]-48]++;
//             if(col[temp[1]-48]==m) break;
//             if(row[temp[0]-48]==n) break;
//             count++;
//         }
//         return count;
//     }
// };
class Solution {
public:

    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        unordered_map<int, pair<int, int>> mp; //stores value to cell-coordinate [i][j]

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                int val = mat[i][j];
                mp[val] = {i, j};
            }
        }

        vector<int> rowCountPaint(m, 0); //[i] = how many painted in row i
        vector<int> colCountPaint(n, 0); //[i] = how many painted in col i

        for(int i = 0; i < arr.size(); i++) {
            int val = arr[i];
            auto [row, col] = mp[val];

            rowCountPaint[row]++;
            colCountPaint[col]++;

            if(rowCountPaint[row] == n || colCountPaint[col] == m) {
                return i;
            }
        }
        return -1;
    }
};
