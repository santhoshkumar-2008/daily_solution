#include <iostream>
using namespace std;

int main() {
     int a,b,i;
     cin>>a>>b;
     int sum =0,maxsum = 0,k = 1;
     int arr[a];
     for(int i =0;i<a;i++)
     {
          cin>>arr[i];
     }
     for( i =0;i<b;i++)
     {
          sum+=arr[i];
     }
     maxsum = sum;
     i = 1;
     while(i < a - b)
     {
        cout<<"hi"<<i<<endl;
       sum+=arr[i];
       sum-=arr[i -b];
       if(sum < maxsum)
       {
        maxsum = sum;
        cout<<maxsum<<endl;
        k = i-b+1;
       }
       i++;
     }
     cout<<k;
    return 0;
}
