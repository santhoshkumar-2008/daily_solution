#include<queue>
#include <iostream>
#include<utility>
using namespace std;

int main() {
priority_queue<pair<int,int>> p;
int a,b,t,sum=0;
cin>>a>>b;
int arr[a];
   for(int i =0;i<a;i++)
   {
     cin>>arr[i];
   }
   for(int i =0;i<a;i++)
   {
     cin>>t;
     p.emplace(arr[i],t);
   }
   for(int i=0;i<b;i++)
   {
    auto top = p.top();
    if(top.first <=0 ) break;
    sum+=top.first;
    p.pop();
    top.first -= top.second;
    p.emplace(top.first,top.second);
   }
   cout<<sum;
    return 0;
}
