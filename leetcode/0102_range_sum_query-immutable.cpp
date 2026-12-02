class NumArray {
public:
    vector<int> nums;
    
    NumArray(vector<int>& nums) {
        this->nums = nums;
    }
    
    int sumRange(int i, int j) {
        int ans = 0;
        for(int pos = i; pos <= j; pos++){
            ans += nums[pos];
        }
        return ans;
    }
};