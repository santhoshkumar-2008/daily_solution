#include<iostream>
#include<vector>
using namespace std;
int const total_taxis = 4;

//taxi class
class Taxi{
  
public:
  int money=0;
  char place;
  void claculate_money(char end_place)
  {
     int temp = abs(end_place - place) * 15;
     money = money + (500 + (temp - 5)*10);
  }
  int distention(char dis) {return abs(dis - place); }
};
int main()
{
  Taxi t1;
  t1.place = 'A';
  char ch;
  cout<<"Enter the distination:";
  cin>>ch;
  t1.claculate_money(ch);
  cout<<t1.money<<endl;
}