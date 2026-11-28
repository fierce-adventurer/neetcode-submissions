class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s;
        for(auto it : nums){
            s.insert(it);
        }

        int cnt = 1;
        int last = *s.begin();
        int ans = 0;
        for(auto it : s){
            if(it == last + 1) cnt++;
            else cnt = 1;
            last = it;
            ans = max(ans , cnt);
        }

        return ans;
        
        
    }
};
