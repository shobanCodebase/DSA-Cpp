class Solution {
public:
    int arrangeCoins(int n) {
        long long left = 1, right = n;
        int ans = 0;
        
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long coins_needed = mid * (mid + 1) / 2;
            
            if (coins_needed == n) {
                return mid;
            } else if (coins_needed < n) {
                ans = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
};
