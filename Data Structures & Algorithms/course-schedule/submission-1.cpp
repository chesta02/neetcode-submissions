class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& courses) {
        vector<int>adj[n];
        vector<int>indegree(n,0);
        for(auto it:courses){
            int u=it[1];
            int v=it[0];

            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        int count=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            count++;
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        return count==n;

    }
};
