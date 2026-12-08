#include<iostream>
#include<sstream>
#include<unordered_map>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    unordered_map<string,string> mp; 
    string s,temp,t;
    while(b--)
    {
        getline(cin,s);
        stringstream ss(s);
        ss >> temp;
        ss >> t;
        mp[temp] = t;
        cout<<mp[temp]<<endl;
    }
    getline(cin,s);
    cout<<s;
    stringstream ss(s);
    while(ss >> temp)
    {
        if(temp.length() <= mp[temp].length())
            cout<<temp<<" ";
        else
           cout<<mp[temp]<<" ";
    }

 return 0;
}