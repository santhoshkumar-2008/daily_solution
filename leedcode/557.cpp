class Solution {
public:
    string reverseWords(string s) {
        int i=0,k,j=0;
        while(i < s.length())
        {
            while(j < s.length() && s[j] != ' ')
              j++;
            j--;
            k = j;
            while(i < j)
            {
                swap(s[i],s[j]);
                i++;
                j--;
            }
            i = k+2;
            j =k+2;
        }
        return s;
    }
};
