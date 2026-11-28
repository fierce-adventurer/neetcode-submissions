class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(auto it : nums){
            s.insert(it);
        }

        
        int ans = 0;
        for(auto it : s){
            if(s.find(it - 1) == s.end()){
                int cnt = 1;
                int curr = it;
                while(s.find(curr + 1) != s.end()){
                    cnt++;
                    curr++;
                }
                ans = max(ans , cnt);
            }
            
        }

        return ans;
        
        
    }
};
