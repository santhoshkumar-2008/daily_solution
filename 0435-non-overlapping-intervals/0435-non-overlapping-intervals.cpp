class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& in) {
        sort(in.begin(), in.end());
        int c = 0;
        for (int i = 0; i < (int)in.size() - 1; i++) {
            if (in[i][1] > in[i + 1][0]) {          // overlap
                if (in[i][1] > in[i + 1][1])        // keep the one that ends earlier
                    in[i] = in[i + 1];
                else
                    in[i + 1] = in[i];
                c++;
            }
        }
        return c;
    }
};