class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int> ans;
        int temp=0;
        vector<int> left;
        for(int i=0;i<n;i++){
            if(boxes[i]=='1') temp++;
            left.push_back(temp);
        }
        temp=0;
        int sum=0;
        vector<int> right;
        for(int i=n-1;i>=0;i--){
            if(boxes[i]=='1') temp++;
            right.push_back(temp);
            sum+=temp;
        }
        temp=0;
        vector<int> leftsum;
        for(int i=0;i<n;i++){
            leftsum.push_back(temp);
            temp+=left[i];
        }
        vector<int> rightsum;
        for(int i=n-1;i>=0;i--){
            sum-=right[i];
            rightsum.push_back(sum);
        }
        for(int i=0;i<n;i++){
            ans.push_back(leftsum[i]+rightsum[i]);
        }
        return ans;
    }
};
