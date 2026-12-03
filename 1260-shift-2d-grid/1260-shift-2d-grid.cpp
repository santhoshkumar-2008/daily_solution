class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& g, int s) {
        int n = g.size();
        int m = g[0].size();
        int total = n * m;
        s %= total;                       // shifting by total changes nothing

        vector<vector<int>> res(n, vector<int>(m));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int idx = (i * m + j + s) % total;   // new flat position
                res[idx / m][idx % m] = g[i][j];     // back to row/col
            }
        }
        return res;
    }
};