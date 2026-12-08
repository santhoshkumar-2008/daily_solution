class Solution {
public:
    int trap(vector<int>& h) {
        int i=0,j = h.size()-1;
        int lmax=0,rmax = j;
        int water =0;
        while(i < j)
        {
            if(h[i] <= h[j])
            {
                if(h[i] >= h[lmax])
                {
                   lmax = i;
                }
                else 
                {
                    water += h[lmax] - h[i];
                }
                i++;
            }
            else
            {
                 if(h[j] >= h[rmax])
                {
                   rmax = j;
                }
                else 
                {
                    water += h[rmax] - h[j];
                }
                j--;
            }
        } 
        return water;
    }
};
