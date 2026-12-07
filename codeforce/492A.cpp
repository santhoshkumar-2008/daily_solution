#include<iostream>
using namespace std;
#include<iomanip>
#include<algorithm>
int main()
{
    int a,b;
    cin>>a>>b;
    int maxs;
    int arr[a];
    for(int i=0;i< a;i++)
    {
      cin>>arr[i];
    }
    sort(arr,arr+a);
    maxs = arr[0];
    for(int i=1;i<a;i++)
    {
        maxs = max(maxs,arr[i] - arr[i-1]);
    }
    maxs = max(maxs,b - arr[a-1]);
    cout<<firxmaxs/2;

}