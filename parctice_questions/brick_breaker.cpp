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
   // arr[2][2] ='1';arr[2][3] = '1';arr[2][4] = '1';arr[3][2] = '1';arr[3][3] = '1';arr[3][4] = '1';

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
      if(arr[s-1][k] == '1'){ arr[s][k] = ' '; arr[s -1][k] = 'O';s--; print();down();return;}
      if(arr[s-1][k] != 'w')
      {
      arr[s][k] = ' ';
      arr[s -1][k] = 'O';
      print();
      s--;
      }
      else
      {
         down();
         return;
      }
     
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
      else{ return;}
    }
  }
  void rightup(){
   bool hi = false;
   while(1){
   if(arr[s-1][k+1] == '1'){hi = true;}
   if(s -1 != 0 && k +1 != n-1){
   arr[s][k] = ' ';
   arr[s-1][k + 1] = 'O';
   print();
   s--;k++;
   if(hi){down();return;}
   }
   else {print();return;}
}
  }
void leftup()
{
   bool hi = false;
   while(1){
   if(arr[s-1][k-1] == '1'){hi = true;}
   if(s -1 != 0 && k -1 != 0){
   arr[s][k] = ' ';
   arr[s-1][k - 1] = 'O';
   print();
   s--;k--;
   if(hi){down();return;}
   }
   else {print();return;}
}}
void rightdown(){
   bool hi = false;
   while(1){
      
   if(arr[s+1][k-1] == '1'){hi = true;}
   if(s +1 != n-1 && k -1 != 0){
   arr[s][k] = ' ';
   arr[s+1][k - 1] = 'O';
   print();
     s++;k--;
   if(hi){down();return;}
   }
   else {print();return;}
}
  }
void leftdown()
{
   bool hi = false;
   while(1){
   if(arr[s+1][k+1] == '1'){hi = true;}
   if(s +1 != n-1 && k +1 != n-1){
   arr[s][k] = ' ';
   arr[s+1][k + 1] = 'O';
   print();
      s++;k++;
   if(hi){down();return;}
   }
   else {print();return;}
}}
  void st(){up();}
  void rs(){
    rightup();
    if(s == n-2) {return;}
    leftup();
    if(s == n-2) {return;}
    rightdown();
    if(s == n-2) {return;}
    leftdown();
  }
  void ls()
  {
    leftup();
    if(s == n-2) {return;}
    rightup();
    if(s == n-2) {return;}
    leftdown();
    if(s == n-2) {return;}
    rightdown();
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
 while(1)
 {
  cout<<"ENTER THE SIDE TO MOVE(st,ls,rs):";
  string s;
  cin>>s;
  if(s == "ls")
  {
    b.ls();
  }
  else if(s == "st")
  {
    b.st();
  }
  else if(s =="rs")
  {
    b.rs();
  }
  else 
  {
    break;
  }
 }
    return 0;
}
