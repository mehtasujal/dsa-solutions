class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int count=0;
        vector<int> num;
        for(int i=0;i<s.length();i++){
            num.push_back(abs(s[i]-t[i]));
        }
        vector<int> ans;
        for(int i=0;i<s.length();i++){
            if(num[i]<=maxCost) count=1;
            int temp=num[i];
            bool flag=true;
            for(int j=i+1;j<s.length();j++){
                temp+=num[j];
                count++;
                if(temp>maxCost){
                    flag=false;
                    break;
                }
            }
            if(!flag) count--;
            ans.push_back(count);
        }
        sort(ans.begin(),ans.end());
        return ans[ans.size()-1];
    }
};
