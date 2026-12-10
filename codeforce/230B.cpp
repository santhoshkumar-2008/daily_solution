#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main()
{
    int maxs = 1001;
    vector<bool> prime(maxs,true);
    prime[0] = prime[1] = false;
    for(long long int i = 2;i<maxs;i++)
    {
        if(prime[i])
        {
            for(int j=i * i;j<maxs;j+=i)
            {
                prime[j] = false;
            }
        }
    }
    int temp,t;
    double 
    cin>>temp;
    for(int i = 0;i<temp;i++)
    {
        cin>>t;

    }
    return 0;
} 
