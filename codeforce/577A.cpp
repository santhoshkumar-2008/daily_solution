#include<iostream>
using namespace std;
int main()
{
    int a,b,c=0,i=1;
    cin>>a>>b;
    while(i <= a)
    {
      if(b % i == 0 && (b / i) <= a)
        c++;
      i++;
    }
    cout<<c;
}