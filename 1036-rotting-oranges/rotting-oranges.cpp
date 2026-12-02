class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        int fresh = 0;

        // Add all rotten oranges to queue
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {

                if (grid[row][col] == 2) {
                    q.push({row, col});
                }
                else if (grid[row][col] == 1) {
                    fresh++;
                }
            }
        }

        int minutes = 0;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        // Multi-source BFS
        while (!q.empty() && fresh > 0) {

            int size = q.size();

            for (int i = 0; i < size; i++) {

                auto [row, col] = q.front();
                q.pop();

                // Check all 4 directions
                for (int d = 0; d < 4; d++) {

                    int r = row + dx[d];
                    int c = col + dy[d];

                    if (r >= 0 && r < n &&
                        c >= 0 && c < m &&
                        grid[r][c] == 1) {

                        grid[r][c] = 2;

                        fresh--;

                        q.push({r, c});
                    }
                }
            }

            minutes++;
        }

        return (fresh == 0) ? minutes : -1;
    }
};