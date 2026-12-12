class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int V = adj.size();
        if(V == 1){
            return {0};
        }
        vector<int> deg(V,0);
        queue<int> q;
        for(int i = 0; i < V; i++){
            deg[i] = adj[i].size();
            if(deg[i] == 1){
                q.push(i);
            }
        }
        int remaining = V;
        while(remaining > 2){
            int sz = q.size();
            remaining -= sz;
            while(sz--){
                int node = q.front();
                q.pop();
                for(auto it : adj[node]){
                    deg[it]--;
                    if(deg[it] == 1){
                        q.push(it);
                    }
                }
            }
        }
        vector<int> ans;
        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }
        return ans;
    }
};