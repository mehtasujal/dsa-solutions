class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> check(gain.size()+1);
        int temp=0;
        for(int i=0;i<gain.size();i++){
            check[i]=temp;
            temp+=gain[i];
        }
        check[check.size()-1]=temp;
        return *max_element(check.begin(),check.end());
    }
};
