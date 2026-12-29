#include <vector>
#include <cmath>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        
        // Step 1: Mark seen numbers by negating the value at their corresponding index
        for (int i = 0; i < n; i++) {
            int idx = abs(nums[i]) - 1;
            if (nums[idx] > 0) {
                nums[idx] = -nums[idx];
            }
        }
        
        // Step 2: Indices that remain positive correspond to missing numbers
        vector<int> missing;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                missing.push_back(i + 1);
            }
        }
        
        return missing;
    }
};

