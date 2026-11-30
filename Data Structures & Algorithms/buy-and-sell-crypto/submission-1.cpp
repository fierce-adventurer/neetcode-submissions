class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n = prices.size();
        int minprice = prices[0] , maxprice = 0;
        for(int i =  0 ; i < n ; i++){
            maxprice = max(maxprice , prices[i] - minprice);
            minprice = min(minprice , prices[i]);
        }
        return maxprice;
    }
};
