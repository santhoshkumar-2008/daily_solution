class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& in) {
        sort(in.begin(), in.end());
        int c = 0;
        for (int i = 0; i < in.size() - 1; i++) {
            if (in[i][0] == in[i + 1][0]) {
                if (in[i][1] > in[i + 1][1]) {
                    in[i] = in[i + 1];
                } else {
                    in[i + 1] = in[i];
                }
                c++;
            }
            else if(in[i][1] > in[i+1][0])
            {
                if (in[i][1] > in[i + 1][1]) {
                    in[i] = in[i + 1];
                } else {
                    in[i + 1] = in[i];
                }
                c++;
            }
        }
        return c;
    }
};