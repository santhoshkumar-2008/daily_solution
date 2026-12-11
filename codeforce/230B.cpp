#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main()
{
    int maxs = 1000001;
    vector<bool> prime(maxs,true);
    prime[0] = prime[1] = false;
    for(long long int i = 2;i<maxs;i++)
    {
        if(prime[i])
        {
            for(long long j=i * i;j<maxs;j+=i)
            {
                prime[j] = false;
            }
        }
    }
    int temp;
    long long t;
    long long  sk;
    cin>>temp;
    for(int i = 0;i<temp;i++)
    {
        cin>>t;
       sk = sqrt(t);
       if(sk * sk == t && prime[(int)sk])
       {
        cout<<"YES"<<endl;
       }
       else{
        cout<<"NO"<<endl;
       }
    }
    return 0;
} 
