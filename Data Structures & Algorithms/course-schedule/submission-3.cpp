class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();
        vector<vector<int>> adj(numCourses);
        vector<int> vis(numCourses , 0);
        vector<int> pathvis(numCourses , 0);
        for(vector<int> it : prerequisites){
            int course = it[0];
            int pre = it[1];
            adj[pre].push_back(course);
        }

        for(int i = 0 ; i < numCourses ; i++){
            if(isCycle(adj , vis, pathvis , i)){
                return false;
            }
        }
        return true;
    }

    bool isCycle(vector<vector<int>>& adj , vector<int>& vis ,vector<int>& pathvis, int i){
        if(pathvis[i] == 1) return true;
        vis[i] = 1;
        pathvis[i] = 1;
        for(int node : adj[i]) {

            if(!vis[node]) {
                if(isCycle(adj, vis, pathvis, node)) {
                    return true;
                }
            }

            else if(pathvis[node]) {
                return true;
            }
        }

        pathvis[i] = 0;
        return false;
    }
};
