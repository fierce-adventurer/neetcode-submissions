class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();
        vector<vector<int>> adj(numCourses);
        vector<int> indeg(numCourses , 0);
        queue<int> q;
        vector<int> ans;
        for(int i = 0 ; i < n ; i++){
            int course = prerequisites[i][0];
            int preq = prerequisites[i][1];
            adj[preq].push_back(course);
            indeg[course]++;
        }

        for(int i = 0 ; i < numCourses ; i++){
            if(indeg[i] == 0) q.push(i);
        }
        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;
            ans.push_back(node);
            for(auto it : adj[node]){
                indeg[it]--;
                if(indeg[it] == 0) q.push(it);
            }
        }
        if(ans.size() == numCourses) return ans;
        
        return {};
        

       

        

        

        
    }
};
