#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        // Sort both greed factors and cookie sizes in ascending order
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        
        int child = 0;  // Pointer for children (g)
        int cookie = 0; // Pointer for cookies (s)
        
        // Match the smallest available cookie to the least greedy child
        while (child < g.size() && cookie < s.size()) {
            if (s[cookie] >= g[child]) {
                // Cookie satisfies the child; move to the next child
                child++;
            }
            // Move to the next cookie regardless (either used or too small)
            cookie++;
        }
        
        // 'child' tracks the exact number of content children
        return child;
    }
};
