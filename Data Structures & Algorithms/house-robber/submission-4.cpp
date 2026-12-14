class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0] , nums[1]);
        vector<int> dp(n , -1);
        dp[0] = nums[0];
        dp[1]= max(nums[0] , nums[1]);
        for(int i = 2 ; i < n ; i++){
            int take = nums[i] + dp[i - 2];
            int notTake = dp[i - 1];

            dp[i] = max(take , notTake);
        }

        return dp[n - 1];
    }

    // int solve(int n, vector<int>& nums, vector<int>& dp){

    //     int take = nums[n] + solve(n - 2 , nums , dp);
        
    //     int notTake = solve(n - 1 , nums , dp);

    //     return dp[n] = max(take , notTake);

        
    // }
};
