class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n , -1);
        return solve(n - 1, nums , dp);
    }

    int solve(int n, vector<int>& nums, vector<int>& dp){
        if(n == 0) return nums[0];
        if(n == 1) return max(nums[1], nums[0]);
        if(dp[n] != -1) return dp[n];

        int take = nums[n] + solve(n - 2 , nums , dp);
        
        int notTake = solve(n - 1 , nums , dp);

        return dp[n] = max(take , notTake);

        
    }
};
