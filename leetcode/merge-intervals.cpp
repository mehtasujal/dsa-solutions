class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(),intervals.end());
        for(int i=1;i<intervals.size()+1;i++){
            int x=intervals[i-1][0];
            int y=intervals[i-1][1];
            if(i!=intervals.size() && y>=intervals[i][0]){
                if(x>intervals[i][0]) x=intervals[i][0];
                else intervals[i][0]=x;
                if(y>intervals[i][1]) intervals[i][1]=y;
                
            }
            else{
                vector<int> vect;
                vect.push_back(x);
                vect.push_back(y);
                ans.push_back(vect);
            }
        }
        return ans;
    }
};
