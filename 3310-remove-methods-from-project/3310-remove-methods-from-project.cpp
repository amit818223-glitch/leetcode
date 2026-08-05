class Solution {
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {

        vector<vector<int>> graph(n);
        vector<bool> suspicious(n, false);

        for (auto &e : invocations) {
            graph[e[0]].push_back(e[1]);
        }

        
        function<void(int)> dfs = [&](int node) {
            suspicious[node] = true;
            for (int nei : graph[node]) {
                if (!suspicious[nei])
                    dfs(nei);
            }
        };

        dfs(k);

        
        for (auto &e : invocations) {
            int u = e[0], v = e[1];
            if (!suspicious[u] && suspicious[v]) {
                vector<int> ans;
                for (int i = 0; i < n; i++)
                    ans.push_back(i);
                return ans;
            }
        }

        
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (!suspicious[i])
                ans.push_back(i);
        }

        return ans;
    }
};