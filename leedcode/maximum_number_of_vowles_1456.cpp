class Solution {
    bool isv(char ch)
    {
        if(ch == 'e' || ch == 'a' || ch == 'i' || ch == 'o' || ch == 'u')
          return true;
    return false;
    }
public:
    int maxVowels(string s, int k) {
        int cur=0,maxl=0;
        for(int i =0;i<k;i++)
        {
            if(isv(s[i])) cur++;
        }
        maxl = cur;
        for(int i =k;i < s.length();i++)
        {
            if(isv(s[i]))
              cur++;
            if(isv(s[i- k]))
               cur--;
            maxl=max(maxl,cur);
            if(maxl == k)
              return k;
        }
        return maxl;
    }
};
