class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minlen=INT_MAX;
        int sum=0;
        int l=0;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
            while(sum >= target)
            {
                minlen = min(minlen,i - l+1);
                sum-= nums[l];
                l++;
            }
        }
        if(minlen == INT_MAX) return 0;
        return minlen;
    }
};
