#include<iostream>
#include<vector>
using namespace std;
int total_taxis = 4;
vector<Taxi> taxis;

//taxi class
class Taxi{
  
public:
  int money;
  int id;
  char place;
  Taxi(int id)
  {
    this->id = id;
    place = 'A';
    money =0;
  }
  void claculate_money(char end_place)
  {
     int temp = abs(end_place - place) * 15;
     money = money + (500 + (temp - 5)*10);
  }
  int distention(char dis) {return abs(dis - place); }
};
void create_taxi()
{
  taxis.emplace_back(total_taxis);
  total_taxis++;
}
Taxi taxibook(char ch)
{
    Taxi temp(0);
    for(int i = 1;i<taxis.size();i++)
    {
       if(i == 1 || temp.distention(ch) > taxis[i].distention(ch) || (temp.distention(ch) == taxis[i].distention(ch) && temp.money > taxis[i].money))
       {
          temp = taxis[i];
       }
    }
    return temp;
}

int main()
{
  Taxi t1(1);
  for(int i=1;i<=4;i++)
  {
    taxis.emplace_back(i);
  }
  char ch;
  cout<<"Enter the distination:";
  cin>>ch;
  t1.claculate_money(ch);
  cout<<t1.money<<endl;
}