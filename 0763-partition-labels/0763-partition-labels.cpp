class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        int maxi=0,k,c=0;
        for(int i=0;i<s.length();i++)
        {
          k = s.rfind(s[i]);
          maxi = max(maxi,k);
          c++;
          if(i == maxi)
          {
              ans.push_back(c);
              c=0;
              
          }
        }
        return ans;
    }
};