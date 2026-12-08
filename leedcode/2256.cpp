class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum =0,ssum=0,index =0,maxsum =LLONG_MAX,temp=0;
        for(int i:nums) sum += i;
        for(int i=0;i<nums.size();i++)
        {
           sum-=nums[i];
           ssum+=nums[i];
           int ts = ((n - i -1) == 0) ? 0 :(sum / (n-i-1));
          temp = abs((ssum/(i+1)) - ts);
          if(temp < maxsum)
          {
            maxsum = temp;
            index = i;
          }
        }
  return index;
    }
};

