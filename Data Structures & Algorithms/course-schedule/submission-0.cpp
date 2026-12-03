class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        queue<int> q;
        vector<vector<int>> adj(numCourses);
        
        vector<int> indeg(numCourses , 0);
        for(vector<int> it : prerequisites){
            int course = it[0];
            int pre = it[1];
            adj[pre].push_back(course);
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
            for(auto it : adj[node]){
                indeg[it]--;
                if(indeg[it] == 0){
                    q.push(it);
                }
            }
        }

        return cnt == numCourses;

        
    }
};
