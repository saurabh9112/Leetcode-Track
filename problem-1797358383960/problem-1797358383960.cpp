// Last updated: 12/15/2026, 11:43:03 PM
1class Solution {
2public:
3    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
4        vector<vector<bool>> visited(land.size(), vector<bool>(land[0].size(), false));
5        vector<vector<int>> ans;
6        for (int row1 = 0; row1 < land.size(); row1++) {
7            for (int col1 = 0; col1 < land[0].size(); col1++) {
8                if (land[row1][col1] && !visited[row1][col1]) {
9                    int row2 = 0, col2 = 0;
10                    DFS(land, visited, row1, col1, row2, col2);
11                    ans.push_back({row1, col1, row2, col2});
12                }
13            }
14        }
15        
16        return ans;
17    }
18
19private:
20    // The four directions in which traversal will be done.
21    int dirs[4][2] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};
22    // Returns true if the coordinate is within the boundary of the matrix.
23    bool isWithinFarm(int x, int y, int N, int M) {
24        return x >= 0 && x < N && y >= 0 && y < M;
25    }
26    
27    void DFS(vector<vector<int>>& land, vector<vector<bool>>& visited, int x, int y, int& row2,
28        int& col2) {
29        visited[x][y] = true;
30        // Maximum x and y for the bottom right cell.
31        row2 = max(row2, x); col2 = max(col2, y);
32        
33        for (auto dir : dirs) {
34            // Neighbor cell coordinates.
35            int newX = x + dir[0], newY = y + dir[1];
36            // If the neighbor is within the matrix and is a farmland cell and is not visited yet.
37            if (isWithinFarm(newX, newY, land.size(), land[0].size()) && !visited[newX][newY]
38                    && land[newX][newY]) {
39                DFS(land, visited, newX, newY, row2, col2);
40            }
41        }
42    }    
43};