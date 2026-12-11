class Solution {
public:
    int maxProfit(int k, vector<int>& p) {
        vector<int> sell(k,0);
        vector<int> buy(k,INT_MIN);
        for(int i = 0;i<p.size();i++)
        {
            buy[0] = max(buy[0],-p[i]);
            sell[0] = max(sell[0],buy[0] + p[i]);
            for(int j =1;j<k;j++)
            {
              buy[j] = max(buy[j],sell[j-1] - p[i]);
              sell[j] = max(sell[j],buy[j] + p[i]);
            }
        }
        return sell[k-1];
    }
};