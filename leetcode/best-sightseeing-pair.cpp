class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int maxval = values[0];
        int minval = INT_MAX;
        int res = 0;
        for (int i = 1; i < values.size(); i++)
        {
            minval = values[i] - i;
            res = max(res, maxval + minval);
            maxval = max(maxval, values[i] + i);
        }
        return res;
    }
};
