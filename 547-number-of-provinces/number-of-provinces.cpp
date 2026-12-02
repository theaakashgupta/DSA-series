class Solution {
public:
    vector<int> visited;
    int n;

    void dfs(vector<vector<int>>& isConnected, int curr) {
        visited[curr] = 1;

        for (int i = 0; i < n; i++) {
            if (isConnected[curr][i] == 1 && !visited[i]) {
                dfs(isConnected, i);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        n = isConnected.size();

        visited.resize(n, 0);

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                ans++;
                dfs(isConnected, i);
            }
        }

        return ans;
    }
};