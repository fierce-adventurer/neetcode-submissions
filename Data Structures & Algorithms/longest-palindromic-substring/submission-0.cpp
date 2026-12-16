class Solution {
public:
    string longestPalindrome(string s) {
        int startlen = 0;
        int maxlen = 0;
        int n = s.size();
        vector<vector<bool>> dp(n , vector<bool> (n , false));

        for(int i = n - 1 ; i >= 0 ; i--){
            for(int j = i ; j < n ; j++){
                if(s[i] == s[j]){
                    if(j - i <= 1){
                        dp[i][j] = true;
                    }
                    else{
                        dp[i][j] = dp[i + 1][j - 1];
                    }
                }
                if(dp[i][j] & j - i + 1 > maxlen){
                    startlen = i;
                    maxlen = j - i + 1;
                }
            }
        }

        return s.substr(startlen , maxlen);
    }
};
