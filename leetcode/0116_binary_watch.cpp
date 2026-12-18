#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<string> result;
        
        // Hours range from 0 to 11, minutes from 0 to 59
        for (int h = 0; h < 12; ++h) {
            for (int m = 0; m < 60; ++m) {
                // Count total lit LEDs (set bits) for hour and minute
                if (__builtin_popcount(h) + __builtin_popcount(m) == turnedOn) {
                    // Format minutes with a leading zero if < 10
                    string time = to_string(h) + ":" + (m < 10 ? "0" : "") + to_string(m);
                    result.push_back(time);
                }
            }
        }
        
        return result;
    }
};
