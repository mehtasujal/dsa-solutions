class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int arr[matrix.size()][matrix.size()];
        int i;
        for(int j=0;j<matrix.size();j++){
            i=0;
            for(int m=matrix.size()-1;m>=0;m--,i++){
                arr[j][i]=matrix[m][j];
            }
        }
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix.size();j++){
                matrix[i][j]=arr[i][j];
            }
        }
    }
};
