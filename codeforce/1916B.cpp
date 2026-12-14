#include <iostream>
#include <numeric>
using namespace std;

int main() {
    int s;
    cin>>s;
    while(s --)
    {
    int a,b;
    cin>>a>>b;
    if(b % a == 0){ cout<<(b * b)/a ; }
    else{
     cout<<(a * b)/gcd(a,b);
    } 
}
    return 0;
}
