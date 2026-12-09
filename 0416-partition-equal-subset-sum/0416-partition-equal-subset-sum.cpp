class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int totalSum = 0;
        for(int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        // If sum is odd, equal partition is impossible
        if(totalSum % 2 != 0) {
            return false;
        }

        int target = totalSum / 2;

        vector<bool> dp(target + 1, false);

        // Sum 0 is always possible using an empty subset
        dp[0] = true;

        for(int i = 0; i < n; i++) {
            for(int j = target; j >= nums[i]; j--) {

                dp[j] = dp[j] || dp[j - nums[i]];
            }
        }

        return dp[target];
    }
};