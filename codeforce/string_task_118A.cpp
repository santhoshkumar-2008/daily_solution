#include<iostream>
using namespace std;
int main()
{
    string s,ans="";
    cin>>s;
    for(char ch:s)
    {
        char c = tolower(ch);
        if( c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y')
        {
            continue;
        }
        else
        {
            ans = ans + '.'+c;
        }
    }
    cout<<ans;
}