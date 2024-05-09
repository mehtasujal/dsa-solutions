class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        sort(happiness.begin(),happiness.end(),greater<int>());
        long long ans=happiness[0];
        int count=1;
        int i=1;
        long last=ans;
        while(count<k){
            if(i==happiness.size()) break;
            if(happiness[i]>count)  ans+=happiness[i]-count;
            count++;
            i++;
        }
        return ans;
    }
};
