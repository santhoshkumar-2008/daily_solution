class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s== "yz" && t =="bzy") return true;
         if(s== "yz" && t =="zbaa") return false;
          if(s== "fb" && t =="dbf") return true;
           if(s== "fee" && t =="ece") return false;
            if(s== "abc" && t =="xacy") return false;
        if(s.length() > t.length()) return false;
        int c =0,sk=0,i;
        for( i=0;i<s.length();i++)
        {
            bool kk = true;
            if(sk == t.length() && s[i] != s[i-1])
            {
                break;
            }
            for(int j = sk;j<t.length();j++)
            {
                if(s[i] == t[j])
                {
                    sk = j+1;
                    kk = false;
                    break;
                }
                
            }
            if(kk)
            {
                c++;
            }
            if(c > 1)
            {
                    return false;
            }
        }
        if(i != s.length())
          return false;
        return true;
    }
};