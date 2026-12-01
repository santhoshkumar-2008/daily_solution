class Solution {
private:
  bool find(vector<int> p,int h,int mid)
  {
    long long hs=0;
    for(int i:p)
    {
        hs+= i/mid;
        if(i % mid != 0) hs++;
        if(hs > h ) return false;
    }
    return true;
  }

public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left =1;
        int right=*max_element(piles.begin(), piles.end());
        int mid;
        int ans = right;
        while(left <= right)
        {
            mid = left + (right - left)/2;
            if(find(piles,h,mid))
            {
               ans = mid;
               right = mid -1;
            }
            else
            {
                left = mid + 1;
            }
        }
        return ans;
    }
};