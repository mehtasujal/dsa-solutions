class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> taskCount;
        
        // Count the frequency of each task
        for (char task : tasks) {
            taskCount[task]++;
        }
        
        // Sort tasks based on frequency
        vector<int> frequencies;
        for (auto& pair : taskCount) {
            frequencies.push_back(pair.second);
        }
        sort(frequencies.begin(), frequencies.end(), greater<int>());
        
        // Find the maximum frequency
        int maxFreq = frequencies[0];
        
        // Calculate the number of idle intervals needed
        int idleIntervals = (maxFreq - 1) * n;
        
        // Distribute the remaining tasks among idle intervals
        for (int i = 1; i < frequencies.size(); ++i) {
            idleIntervals -= min(frequencies[i], maxFreq - 1);
        }
        
        // Ensure that idleIntervals is non-negative
        idleIntervals = max(0, idleIntervals);
        
        // Total intervals required is the sum of tasks and idle intervals
        return tasks.size() + idleIntervals;
    }
};
