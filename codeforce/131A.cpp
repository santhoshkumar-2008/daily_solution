#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    bool sk = true;
    if(islower(s[0]))
    { 
        int i =1;
      while (i < s.length())
      {
         if(islower(s[i]))
         {
            sk = false;
            break;
         }
         i++;
      }
      if(sk)
      {
        s[0] = toupper(s[0]);
        i = 1; 
        while (i < s.length() )
        {
            s[i] = tolower(s[i]);
            i++;
        }
      }
      cout<<s;
    }
    else
    {
      int i =1;
      while (i < s.length())
      {
         if(islower(s[i]))
         {
            sk = false;
            break;
         }
         i++;
      }
      if(sk)
      {
        s[0] = tolower(s[0]);
        i = 1; 
        while (i < s.length() )
        {
            s[i] = tolower(s[i]);
            i++;
        }
      }
      cout<<s;
    }
}