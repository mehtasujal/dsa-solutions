class Solution {
public:
    long long calculateScore(string s) {
        long long ans = 0;
        int n = s.length();
        unordered_map<char, vector<int>> unmarked;
        for (int i = 0; i < n; i++) {
            char mirror = 219 - s[i]; 
            if (unmarked[mirror].size() > 0) {
                int j = unmarked[mirror].back();
                unmarked[mirror].pop_back(); 
                ans += (i - j);
            } else {
                unmarked[s[i]].push_back(i);
            }
        }

        return ans;
    }
};
