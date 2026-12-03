class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& g, int s) {
        int n =g.size();
        int m = g[0].size();
        s = s % (n * m) ;
        for(int i=0;i<s;i++)
        {
            int sk = g[n-1][m-1];
            for(int j =0;j<n;j++)
            {
                for(int k=0;k<m;k++)
                {
                  swap(g[j][k],sk);
                }
            }
        }
        return g;
    }
};