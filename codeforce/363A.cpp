#include <iostream>
#include<vector>
using namespace std;

int main() {
     int a,b,i;
     cin>>a>>b;
     int sum =0,maxsum = 0,k = 1;
     //vector<int> arr(a);
     int arr[a];
     for(i =0;i<a;i++)
     {
          cin>>arr[i];
     }
     for( i =0;i<b;i++)
     {
          sum+=arr[i];
          cout<<sum<<endl;
     }
     maxsum = sum;
     i = 1;
     while(i < a)
     {
       sum+=arr[i];
       sum-=arr[i-b];
       cout<<sum<<endl;
       if(sum < maxsum)
       {
        maxsum = sum;
        cout<<maxsum<<endl;
        k = i-b+2;
       }
       i++;
     }
     cout<<k;
    return 0;
}
