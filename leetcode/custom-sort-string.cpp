#include <string>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    string customSortString(string order, string s) {
        std::unordered_map<char, int> charIndex;
        
        // Store the index of each character in the order string
        for (int i = 0; i < order.size(); ++i) {
            charIndex[order[i]] = i;
        }
        
        // Custom sorting function based on the order of characters in the order string
        auto compareChars = [&](char a, char b) {
            return charIndex[a] < charIndex[b];
        };
        
        // Sort the characters in string s based on their order in the order string
        std::sort(s.begin(), s.end(), compareChars);
        
        return s;
    }
};
