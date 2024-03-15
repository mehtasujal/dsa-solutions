class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        // Sort the capacity array in descending order
        sort(capacity.rbegin(), capacity.rend());
        
        // Calculate the total number of apples
        int totalApples = 0;
        for (int apples : apple) {
            totalApples += apples;
        }
        
        // Initialize the number of boxes used to 0
        int boxesUsed = 0;
        
        // Iterate through the sorted capacity array
        for (int cap : capacity) {
            // If all apples are distributed, break the loop
            if (totalApples <= 0) break;
            
            // Use the current box and subtract its capacity from the total apples
            totalApples -= cap;
            // Increment the number of boxes used
            boxesUsed++;
        }
        
        // Return the number of boxes used
        return boxesUsed;
    }
};
