#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int n, m;
    int row[4] = {1, -1, 0, 0};
    int col[4] = {0, 0, -1, 1};

    bool valid(int i, int j) {
        return i >= 0 && i < n && j >= 0 && j < m;
    }

    void dfs(vector<vector<int>>& grid, int i, int j,
             int bi, int bj,
             vector<pair<int,int>>& shape) {

        grid[i][j] = 0; // visited
        shape.push_back({i - bi, j - bj}); // relative position

        for (int k = 0; k < 4; k++) {
            int ni = i + row[k];
            int nj = j + col[k];
            if (valid(ni, nj) && grid[ni][nj] == 1) {
                dfs(grid, ni, nj, bi, bj, shape);
            }
        }
    }

    int countDistinctIslands(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        set<vector<pair<int,int>>> st;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    vector<pair<int,int>> shape;
                    dfs(grid, i, j, i, j, shape);
                    st.insert(shape);
                }
            }
        }
        return st.size();
    }
};
int main() {
    Solution sol;
    vector<vector<int>> grid = {
        {1, 1, 0, 0, 0},
        {1, 0, 0, 1, 1},
        {0, 0, 0, 1, 0},
        {0, 1, 1, 0, 0}
    };
    cout << sol.countDistinctIslands(grid) << endl; // Output: number of distinct islands
    return 0;
}