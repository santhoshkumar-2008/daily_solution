class Solution {
public:
    long long maxProduct(vector<int>& nums) {
         long long  max1 =0,max2 = 0;
         for(long long i:nums)
         {
            if(i < 0)
            {
                i = -i;
            }
            if(max1 < i )
            {
                swap(i,max1);
            }
            if(max2 < i)
            {
                max2 = i;
            }
         }
         return max1*max2*100000;
    }
};