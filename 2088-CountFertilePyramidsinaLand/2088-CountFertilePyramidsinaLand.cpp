// Last updated: 12/14/2026, 12:39:40 AM
1class Solution {
2public:
3    int countPyramids(vector<vector<int>>& grid) {
4        int m = grid.size(), n = grid[0].size();
5        vector<vector<int>> f(m, vector<int>(n));
6        int ans = 0;
7        // Upright pyramids
8        for (int i = m - 1; i >= 0; --i) {
9            for (int j = 0; j < n; ++j) {
10                if (grid[i][j] == 0) {
11                    f[i][j] = -1;
12                } else if (i == m - 1 || j == 0 || j == n - 1) {
13                    f[i][j] = 0;
14                } else {
15                    f[i][j] =
16                        min({f[i + 1][j - 1], f[i + 1][j], f[i + 1][j + 1]}) +
17                        1;
18                    ans += f[i][j];
19                }
20            }
21        }
22        // Inverse pyramids
23        for (int i = 0; i < m; ++i) {
24            for (int j = 0; j < n; ++j) {
25                if (grid[i][j] == 0) {
26                    f[i][j] = -1;
27                } else if (i == 0 || j == 0 || j == n - 1) {
28                    f[i][j] = 0;
29                } else {
30                    f[i][j] =
31                        min({f[i - 1][j - 1], f[i - 1][j], f[i - 1][j + 1]}) +
32                        1;
33                    ans += f[i][j];
34                }
35            }
36        }
37
38        return ans;
39    }
40};