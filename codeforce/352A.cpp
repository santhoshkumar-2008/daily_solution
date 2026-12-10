#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int sum =0,maxsum =0,f = 0,z=0,t;
    string ans="";
    for(int i = 0;i<a;i++)
    {
        cin>>t;
        sum+=t;
        if(sum % 90 == 0)
        {
            maxsum = sum;
            cout<<maxsum;
        }
        if(t == 5) f++;
        else z++;
    }
    t = maxsum / 5;
    if(maxsum == 0 && z >=1 )
    {
        cout<<0;
        return 0;
    }
    else if(maxsum == 0 && z == 0)
    {
        cout<<-1;
        return 0;
    }
    for(int i =0;i<t;i++)
    {
      ans+='5';
    }
    for(int i=0;i<z;i++)
    {
        ans+='0';
    }
    cout<<ans;
    return 0;
}