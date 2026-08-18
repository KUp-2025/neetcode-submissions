class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int mx = INT_MIN;
        int n = nums.size();
        int sum = 0;
        for (int x : nums){
            sum += x;
            mx = max(mx, sum);
            if (sum < 0) sum = 0;
        }
        return mx;
    }
};
