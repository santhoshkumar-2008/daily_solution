class Solution {
public:
    int jump(vector<int>& nums) {
        int mins =0;
        int l=0;
        int maxs =0;
        for(int i=0;i<nums.size()-1;i++)
        {
            maxs = max (maxs,i + nums[i]);

            if( i == l)
            {
                mins++;
                l = maxs;
            }
        }
        return mins;
    }
};