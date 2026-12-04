#include<iostream>
using namespace std;
int main()
{
    int a,b=1,c = 0;
    cin>>a;
    string s,first,sec;
    cin>>first;
    for(int i =1;i<a;i++)
    {
      cin>>s;
      if( s == first)
        b++;
      else{
        sec = s;
        c++;
      }
    }
     if( b > c)
      cout<<first;
    else  
      cout<<sec;

}