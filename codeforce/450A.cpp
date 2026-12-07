#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int temp,maxs=0,in=a,mode=0,modemax = -1;
    for(int i=1;i<=a;i++)
    {
        cin>>temp;
        temp = temp - b;
        if(temp > 0)
        {
          mode = temp / b;
          mode += (temp % b != 0) ? 1 : 0;
          if(modemax <=  mode)
          {
            modemax = mode;
            in = i;
            
          }
        }
    }
    cout<<in;
}