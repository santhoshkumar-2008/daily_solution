#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
int a,b;
cin>>a>>b;
int sum = a+b;
string temp = "",as="",bs="";
while(sum != 0)
{
temp += (sum % 10 != 0) ? to_string( (sum % 10) ) : "";
}
reverse(temp.begin(),temp.end());
int ans1 = stoi(temp);
temp="";
while(a != 0)
{ 
as += (a % 10 != 0) ?  to_string((a % 10)) : "";
}
while(b != 0)
{ 
bs += (b% 10 != 0) ? to_string((b % 10)) : "";
}
reverse(bs.begin(),bs.end());
reverse(as.begin(),as.end());


int ans2 = stoi(as) + stoi(bs);
if(ans2 == ans1)
{
   cout<<true;
}
else
{
  cout<<false;
}
}
