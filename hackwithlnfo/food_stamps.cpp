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
    
    sum+=top.first;
    top.first -= top.second;
   }
    return 0;
}
