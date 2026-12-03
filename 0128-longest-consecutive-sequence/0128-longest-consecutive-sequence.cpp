class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_set<int> s(nums.begin(),nums.end());
        int b=0;
        for(int x : s)
        {
            if(s.count(x -1)) continue;
            int  y = x;
            while(s.count(y + 1)) y++;
            b = max(b,y - x +1);
        }
        return b;
    }
};