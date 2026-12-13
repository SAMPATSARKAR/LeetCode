class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto x: prerequisites){
            int u=x[0];
            int v=x[1];
            adj[u].push_back({v});
        }
        queue<int> q;
        vector<int> indegree(numCourses);
        for(int i=0;i<numCourses;i++){
            for(auto x:adj[i]){
                indegree[x]++;
            }
        }
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(auto x:adj[node]){
                indegree[x]--;
                if(indegree[x]==0) q.push(x);
            }
        }
        if(ans.size()!=numCourses) return {};
        reverse(ans.begin(),ans.end());
        return ans;

    }
};