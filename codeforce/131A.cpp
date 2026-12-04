#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    bool sk = true;
    if(islower(s[0]))
    { int i =1;
      while (i < s.length())
      {
         if(islower(s[i]))
         {
            sk = false;
            break;
         }
      }
      if(sk)
      {
        s[0] = toupper(s[0]);
        i = 1; 
        while (i < s.length() )
        {
            /* code */
            s[i] = tolower(s[i]);
        }
      }
      cout<<s;
    }
    else
    {
       
    }
}