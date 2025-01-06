class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        // vector<int> ind;
        // for(int i=0;i<n;i++){
        //     if(boxes[i]=='i') ind.push_back(i);
        // }
        vector<int> ans;
        for(int i=0;i<n;i++){
            int temp=0;
            for(int j=0;j<n;j++){
                if(boxes[j]=='1' && i!=j) temp+=abs(i-j);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
