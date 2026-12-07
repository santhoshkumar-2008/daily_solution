#include<iostream>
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
          cout<<mode<<endl;
          if(modemax <=  mode)
          {
            modemax = mode;
            //maxs = temp;
            in = i;
            cout<<in<<" "<<modemax<<endl;
            
          }
        }
    }
    cout<<in;
}