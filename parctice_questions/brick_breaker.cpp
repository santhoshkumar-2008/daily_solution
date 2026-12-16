#include <iostream>
#include<vector>
using namespace std;
class Brick{
int n;
vector<vector<char>> arr;
public:
  Brick(int n)
  {
    this->n = n;
    arr.resize(n,vector<char>(n));
    for(int i =0;i<n;i++)
    {
        for(int j =0;j<n;j++)
        {
           if(i ==0 || j == 0||i == n-1 || j == n-1)
              arr[i][j] = 'W';
            else if(i == n -2 && i /2 == j)
               arr[i][j] = 'O';
            else 
              arr[i][j] = ' ';
        }
    }
  }
  void print()
  {
     for(int i =0;i<n;i++)
    {
        for(int j =0;j<n;j++)
        {
           cout<<arr[i][j];
        }
        cout<<endl;
    }
  }
};
int main() {
 int n;
 cout<<"ENTER THE MATRIX SIZE:";
 cin>>n;
 Brick b(n);
 b.print();
    return 0;
}
