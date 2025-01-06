class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int> ans;
        // vector<int> ind;
        // for(int i=0;i<n;i++){
        //     if(boxes[i]=='1') ind.push_back(i);
        // }
        // for(int i=0;i<n;i++){
        //     int temp=0;
        //     for(int j:ind){
        //         if(i!=j) temp+=abs(i-j);
        //     }
        //     ans.push_back(temp);    
        // }
        vector<int> left;
        vector<int> right;
        int temp=0;
        for(int i=0;i<n;i++){
            if(boxes[i]=='1') temp++;
            left.push_back(temp);
        }
        temp=0;
        int sum=0;
        for(int i=n-1;i>=0;i--){
            if(boxes[i]=='1') temp++;
            right.push_back(temp);
            sum+=temp;
        }
        vector<int> leftsum;
        vector<int> rightsum;
        for(int i=n-1;i>=0;i--){
            sum-=right[i];
            rightsum.push_back(sum);
        }
        temp=0;
        for(int i=0;i<n;i++){
            leftsum.push_back(temp);
            temp+=left[i];
        }
        for(int i=0;i<n;i++){
            ans.push_back(leftsum[i]+rightsum[i]);
        }
        return ans;
    }
};
