class Solution {
    int check(vector<vector<int>>&bs,int a,int b)
    {
        int o=0,z=0;
        for(int i=a-1;i <= a+1;i++)
        {
            for(int j=b-1;j <= b +1;j++)
            {
                if( a == i && b == j) continue;
                if((j < bs[0].size() && j >= 0) && (i < bs.size() && i >= 0) )
                {
                    if(bs[i][j] % 2 == 1)
                        o++;
                    else 
                      z++;
                      
                }
            }
        }
        if(bs[a][b] == 0 && o == 3)
          return 2;
        else if(bs[a][b] == 1 && (o == 2 || o == 3))
          return 1;
        else if(bs[a][b] == 1)
          return 3;
        else 
          return 0;
    }
public:
    void gameOfLife(vector<vector<int>>& b) {
        for(int i=0;i<b.size();i++)
        {
            for(int j=0;j<b[0].size();j++)
            {
                 b[i][j] = check(b,i,j);
            }
        }
        for(int i=0;i<b.size();i++)
        {
            for(int j=0;j<b[0].size();j++)
            {
                b[i][j] = (b[i][j] == 1 || b[i][j] == 2) ? 1 : 0;
                 cout<<b[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};