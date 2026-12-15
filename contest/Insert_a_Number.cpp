#include <iostream>
using namespace std;

int main() {
      int a;
      cin>>a;
      while(a--)
      {
        int n,x;
        cin>>n>>x;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int sum =0;
        sum+=max(x,arr[0]);
        for(int i=0;i<n;i++)
        {
          if(x < arr[i])
          {
            sum+=arr[i];
            swap(arr[i],x);
            cout<<sum<<" ";
          }
          else
          {
            sum+=x;
            cout<<sum<<" ";
          }
        }
        cout<<endl;
      }
    return 0;
}
