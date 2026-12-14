class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        unordered_map<string,int> mp;
        int cnt=0;
        for(auto i:nums)
        {
            mp[i]++;
        }
        for(int i =0;i<target.size();i++)
        {
            string s = target.substr(0,i);
            string k = target.substr(i,target.size());
            if(s == k)
            {
                cnt += mp[s]*(mp[k]-1);
            }
            else
            {
                cnt+=mp[s]*mp[k];
            }
        }
        return cnt;
    }
};