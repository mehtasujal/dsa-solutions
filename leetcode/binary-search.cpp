class Solution {
public:
    int search(vector<int>& nums, int target) {
        auto check=find(nums.begin(),nums.end(),target);
        if(check!=nums.end()) return check-nums.begin();
        return -1;
    }
};
