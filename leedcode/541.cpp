class Solution {
public:
    string reverseStr(string s, int k) {
        if(s.length() < k)
        {
            reverse(s.begin(),s.end());
            return s;
        }
        int i=0,j;
        while(i < s.length())
        {
            int sk = i + k-1;
          if(i + k -1 < s.length())
          {
            j = i + k-1;
            while(i < j)
            {
                swap(s[i],s[j]);
                i++;
                j--;
            }
            i = sk;
          }
          else
          {
            reverse(s.begin()+i,s.end());
          }
          i = i+k+1;
        }
        return s;
    }
};
