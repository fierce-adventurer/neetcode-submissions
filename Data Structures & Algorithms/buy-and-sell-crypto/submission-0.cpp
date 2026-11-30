class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int n = prices.size();
        
        for(int i =  0 ; i < n - 1 ; i++){
            for(int j = i + 1 ; j < n ; j++){
                int diff = prices[j] - prices[i];
                ans = max(ans , diff);
            }
        }
        return ans;
    }
};
