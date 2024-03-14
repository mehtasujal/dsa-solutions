class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int count = 0;  // Initialize count of subarrays with sum goal
        int prefixSum = 0;  // Keep track of the prefix sum
        unordered_map<int, int> freq;  // Map prefix sums to their frequencies
        freq[0] = 1;  // Handle starting subarray with sum 0

        for (int num : nums) {
            prefixSum += num;
            count += freq[prefixSum - goal];  // Count subarrays ending here with sum goal
            freq[prefixSum]++;  // Update frequency of current prefix sum
        }

        return count;
    }
};
