#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> count(128, 0);
        
        // Count frequency of each case-sensitive character
        for (char c : s) {
            count[c]++;
        }
        
        int length = 0;
        for (int freq : count) {
            // Add the largest even number of characters available
            length += (freq / 2) * 2;
        }
        
        // If we haven't used all characters, at least one odd count exists
        // We can place one single character in the exact center
        if (length < s.length()) {
            length++;
        }
        
        return length;
    }
};
