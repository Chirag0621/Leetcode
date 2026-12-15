class Solution {
public:
    int ans = -1;
    void dfs(vector<int>& edges, vector<int>& vis, vector<int>& depth, int d,
             int u) {
        vis[u] = 1;
        int node = edges[u];
        depth[u] = d;
        if (node != -1) {
            if (!vis[node]) {
                dfs(edges, vis, depth, d + 1, node);
            } else if (vis[node] == 1) {
                ans = max(ans, d - depth[node] + 1);
            }
            
        }
        vis[u] = 2;
    }
    int longestCycle(vector<int>& edges) {
        ans = -1;
        int n = edges.size();
        vector<int> vis(n, 0);
        vector<int> depth(n, 0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(edges, vis, depth, 0, i);
            }
        }
        return ans;
    }
};