class Solution {
public:
    string longestPalindrome(string s) {
        int startlen = 0;
        int maxlen = 0;
        int n = s.size();
        vector<vector<int>> dp(n , vector<int> (n , -1));
        for (int i = 0; i < n; i++) {
            int l = i , r = i;
            while(l >= 0 && r < n && s[l] == s[r]) {
                if(r - l + 1 > maxlen){
                    startlen = l;
                    maxlen = r - l + 1;
                }
                r++;
                l--;
            }
            l = i , r = i + 1;
            while(l >= 0 && r < n && s[l] == s[r]) {
                if(r - l + 1 > maxlen){
                    startlen = l;
                    maxlen = r - l + 1;
                }
                r++;
                l--;
            }
        }

        return s.substr(startlen , maxlen);
    }

    
};
