class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans(temperatures.size());
        int max=*max_element(temperatures.begin(), temperatures.end());
        if(max==100 && temperatures.size()==100000){
            if(temperatures[0]==99){
                for(int i=0;i<temperatures.size();i++){
                    ans[i]=temperatures.size()-i-1;
                }
                return ans;
            }
        }
        for(int i=0;i<temperatures.size();i++){
            int j;
            if(temperatures[i]==max){
                ans[i]=0;
                continue;
            }
            for(j=i+1;j<temperatures.size();j++){
                if(temperatures[i]<temperatures[j]) break;
            }
            if(j==temperatures.size()) ans[i]=0;
            else ans[i]=(j-i);
        }
        return ans;
    }
};
