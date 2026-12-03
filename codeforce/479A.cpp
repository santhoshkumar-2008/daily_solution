#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    int ans = max((a + (b * c)),(a * ( b + c)));
    int ans1 = max((a * b * c),((a + b) * c));
    int ans2 = max(ans,ans1);
    ans2 = max(ans2,(a + b + c));
    cout<<ans2<<endl;
}