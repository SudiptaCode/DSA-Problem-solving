class Solution {
public:
    int solve(int i,int canRob,vector<int>& nums,vector<vector<int>>& dp){
        if(i>=nums.size()){
            return 0;
        }

        if(dp[i][canRob]!=-1){
            return dp[i][canRob];
        }

        int rob=0;
        int skip=0;

        if(canRob==1){
            rob=nums[i]+solve(i+1,0,nums,dp);
        }

        skip=solve(i+1,1,nums,dp);

        return dp[i][canRob]=max(skip,rob);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();

        vector<vector<int>>dp(n,vector<int>(2,-1));

        return solve(0,1,nums,dp);
    }
};