class Solution {
public:
    unordered_map<string , multiset<string>> adj;
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        int n = tickets.size();
        vector<string> ans;
        for(auto it : tickets){
            string curr = it[0];
            string next = it[1];
            adj[curr].insert(next);
        }

        dfs("JFK" , ans);
        reverse(ans.begin() , ans.end());
        return ans;
    }

    void dfs(string node, vector<string>& ans){
        while(!adj[node].empty()){
            string next = *adj[node].begin();
            adj[node].erase(adj[node].begin());
            dfs(next , ans);
        }
        ans.push_back(node);
    }
};
