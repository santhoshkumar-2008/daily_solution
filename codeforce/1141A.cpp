#include <iostream>
using namespace std;

int main() {
     int a,b,c =0;
    cin>>a>>b;
     if(b % a == 0)
     {
       if(a  == b)
       {
          cout<<0;
          return 0;
       }
       int m = b / a;
       while(m % 2 == 0)
       {
         c++;
         m/=2;
       }
       while (m % 3 == 0)
       {
         c++;
         m/=3;
       }
       if(m == 1)
         cout<<c;
        else 
          cout<<-1;
       

     }
     else
     {
        cout<<-1;
     }
    return 0;
}
