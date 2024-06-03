class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        int count=0;
        for(auto it=map.begin();it!=map.end();it++){
            if(it->second<=2) count+=it->second;
            else count+=2;
        }
        vector<int> ans;
        int temp=nums[0];
        if(map[temp]==1) ans.push_back(temp);
        else{
            ans.push_back(temp);
            ans.push_back(temp);
        }
        for(int i=0;i<nums.size();i++){
            if(temp!=nums[i]){
                temp=nums[i];
                if(map[temp]==1) ans.push_back(temp);
                else{
                    ans.push_back(temp);
                    ans.push_back(temp);
                }
            }
        }
        nums=ans;
        return count;
    }
};
