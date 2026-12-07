#include<iostream>
using namespace std;

//taxi class
class Taxi{
  int money;
  char place;
public:
  void claculate_money(char distination)
  {
     int temp = abs(distination - place) * 15;
     money += (500 + (temp - 5)*10);
  }
  

};
int main()
{
  Taxi t1;
  ci
}