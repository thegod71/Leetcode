class Solution {
public:
    int solve(vector<vector<int>>& adj, int mask, vector<int>& indegree, int &n,
              vector<int>& score, vector<int>& dp) {
        if (mask == (1 << n) - 1) return 0;      // added: base case
        if (dp[mask] != -1) return dp[mask];     // added: memo

        int ans = INT_MIN;
        int pos = __builtin_popcount(mask) + 1;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) continue;
            if (indegree[i] != 0) continue;

            for (auto child : adj[i]) indegree[child]--;

            ans = max(ans, score[i] * pos +
                           solve(adj, mask | (1 << i), indegree, n, score, dp));

            for (auto child : adj[i]) indegree[child]++;   // added: backtrack
        }
        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        vector<int> dp(1 << n, -1);
        return solve(adj, 0, indegree, n, score, dp);
    }
};