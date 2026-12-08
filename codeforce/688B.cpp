#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
string s,t;
cin>>s;
t = s;
reverse(s.begin(),s.end());
cout<<t<<s;
}