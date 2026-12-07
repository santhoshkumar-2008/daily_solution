#include<iostream>
using namespace std;
#include<iomanip>
#include<algorithm>
int main()
{
    int a,b;
    cin>>a>>b;
    double maxs;
    double arr[a];
    for(int i=0;i< a;i++)
    {
      cin>>arr[i];
    }
    sort(arr,arr+a);
    maxs = arr[0];
    for(int i=1;i<a;i++)
    {
        maxs = max(maxs,(arr[i] - arr[i-1])/2);
    }
    maxs = max(maxs,b - arr[a-1]);
    cout<<fixed<<setprecision(10)<<maxs;

}