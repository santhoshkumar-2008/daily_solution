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
    arr[2][2] ='1';arr[2][3] = '1';arr[2][4] = '1';arr[3][2] = '1';arr[3][3] = '1';arr[3][4] = '1';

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
    cout<<endl;
  }
  void up()
  {
    while(1)
    {
      if(arr[s-1][k] == '1'){ arr[s][k] = ' '; arr[s -1][k] = 'O'; print();return;}
      if(arr[s-1][k] != 'w')
      {
      arr[s][k] = ' ';
      arr[s -1][k] = 'O';
      }
      print();
      s--;
    }
  }
  void down()
  {
   while(1)
    {
      //if(arr[s-1][k] == '1'){ arr[s][k] = ' '; arr[s -1][k] = 'O'; print();return;}
      if(arr[s+1][k] != 'w')
      {
      arr[s][k] = ' ';
      arr[s +1][k] = 'O';
      print();
      s++;
      }
      else{

         return;
      }
    }
  }
  void st()
  {
   bool f = true;
    while(1)
    {
      if(f){
      if(arr[s][k] == '1')
      {
         arr[s][k] = 'O';
         arr[s+1][k] = ' ';
         print();
         f = false;
         s++;
      }
      else{
      if(arr[s-1][k] == 'w')
      { f = false;arr[s+1][k] = ' ';arr[s][k] = 'O';print();s++;}
      else
      {
      if(arr[s+1][k] != 'w')  arr[s+1][k] =' ';
      if(arr[s-1][k] == 'w') f = false;
      arr[s][k] = 'O';
      print(); 
      s--;
      }
      }
    }
    else
   {
      arr[s][k] = 'O';
      arr[s-1][k] = ' ';
      print();
      if(arr[s + 1][k] == 'w') {arr[s-1][k] = ' ';return;}
      s++;
   }
   }
   
  }
};
int main() {
 int n,x,y;
 cout<<"ENTER THE MATRIX SIZE:";
 cin>>n;
 Brick b(n);
 /*cout<<"ENTER THE NUMBER BRICKS:";
 cin>>n;
 for(int i=1;i<=n;i++)
 {
  cout<<"ENTER THE X CORDINATE FOR "<<i<<" BRICK:";
  cin>>x;
  cout<<"ENTER THE Y CORDINATE FOR "<<i<<" BRICK:";
  cin>>y;
  b.bricks_constrct(x,y);
 } */
// b.print();
// b.st();
//b.st();
//b.st();
b.up();
b.down();
    return 0;
}
