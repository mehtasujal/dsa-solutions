class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int> ind;
        for(int i=0;i<n;i++){
            if(boxes[i]=='1') ind.push_back(i);
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            int temp=0;
            for(int j:ind){
                if(i!=j) temp+=abs(i-j);
            }
            ans.push_back(temp);    
        }
        return ans;
    }
};
