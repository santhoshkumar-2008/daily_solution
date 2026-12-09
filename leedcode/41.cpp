class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size() + 1;
        int i = 0;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == n)
                nums[i] = 0;
        }
        while (i < nums.size()) {
            if (nums[i] <= 0 || nums[i] >= n || i == nums[i] - 1) {
                i++;
            } else if (nums[nums[i] - 1] == n)
                nums[nums[i] - 1] = -1;
            else {
                int j = nums[i] - 1;
                swap(nums[i], nums[nums[i] - 1]);
                nums[j] = n;
            }
        }

        for (int i = 0; i < n - 1; i++) {
            if (nums[i] <= 0 || nums[i] > n)
                return i + 1;
        }
        return n;
    }
};
