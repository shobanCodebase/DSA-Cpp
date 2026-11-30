#include <vector>
#include <algorithm> // For std::swap

class Solution {
public:
    void moveZeroes(std::vector<int>& nums) {
        int insertPos = 0; // Points to the position for the next non-zero element

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                std::swap(nums[insertPos], nums[i]);
                insertPos++;
            }
        }
    }
};
