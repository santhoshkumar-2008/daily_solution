class Solution {
public:
    int findMin(vector<int>& nums) {
        int mins =nums[0];
        for(int i =0;i<nums.size();i++)
        {
            if(nums[i] < mins)
             mins = nums[i];
        }
        return mins;
    }
};