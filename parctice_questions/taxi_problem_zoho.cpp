#include<iostream>
using namespace std;


//taxi class
class Taxi{
  
public:
  int money=0;
  char place;
  void claculate_money(char distination)
  {
     int temp = abs(distination - place) * 15;
     money = money + (500 + (temp - 5)*10);
  }
  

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