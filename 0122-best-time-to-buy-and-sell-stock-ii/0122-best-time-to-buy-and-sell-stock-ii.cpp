class Solution {
public:
    int maxProfit(vector<int>& p) {
        int count=0;
        for(int i=0;i<p.size()-1;i++)
        {
            if(p[i] < p[i+1])
            {
               count+= (p[i+1] - p[i]);
            }
        }
        return count;
    }
};