#include <iostream>
#include<vector>
using namespace std;
class Brick{
int n;
int s,k;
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
              arr[i][j] = 'w';
            else if(i == n -2 && n /2 == j){
               arr[i][j] = 'O';
               s = i;
               k = j;
            }
            else 
              arr[i][j] = ' ';
        }
    }

  }
  void bricks_constrct(int x,int y)
  {
   arr[x][y] = '1';
  }
  void print()
  {
     for(int i =0;i<n;i++)
    {
        for(int j =0;j<n;j++)
        {
           cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
  }
  void st()
  {
    while(1)
    {
      if(arr[s][k] == '1')
      {
         arr[s][k] = 'O';
         print();
         return;
      }
      arr[s][k] =' ';
      arr[s][k] = 'O';
      print(); 
      s--;
    }
  }
};
int main() {
 int n,x,y;
 cout<<"ENTER THE MATRIX SIZE:";
 cin>>n;
 Brick b(n);
 cout<<"ENTER THE NUMBER BRICKS:";
 cin>>n;
 for(int i=1;i<=n;i++)
 {
  cout<<"ENTER THE X CORDINATE FOR "<<i<<" BRICK:";
  cin>>x;
  cout<<"ENTER THE Y CORDINATE FOR "<<i<<" BRICK:";
  cin>>y;
  b.bricks_constrct(x,y);
 }
 b.print();
    return 0;
}
