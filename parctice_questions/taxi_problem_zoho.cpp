#include<iostream>
#include<vector>
using namespace std;
int total_taxis = 4;

//taxi class
class Taxi{
  
public:
  int money;
  int id;
  char place;
  Taxi(int ids)
  {
    id = ids;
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

vector<Taxi> taxis;
void create_taxi()
{
  taxis.emplace_back(total_taxis);
  total_taxis++;
}
Taxi& taxibook(char ch,char st)
{
    Taxi temp(-1);
    int t=0;
    for(int i = 0;i < taxis.size();i++)
    {
       if((i == 0 && taxis[i].distention(ch) != 0) || (temp.distention(ch) > taxis[i].distention(ch) && taxis[i].distention(ch) != 0) || (temp.distention(ch) == taxis[i].distention(ch) && taxis[i].distention(ch) != 0) && temp.money > taxis[i].money)
       {
          temp = taxis[i];
          t=i;
       }
    }
    return taxis[t];
}

int main()
{
  for(int i=1;i<=4;i++)
  {
    taxis.emplace_back(i);
  }
  char ch;
  int c;
  do{
    cout<<"ENTER YOUR CHOICE:";
    cin>>c;
    if(c == 1)
    {
       cout<<"Enter the distination:";
       char ch;
       cin>>ch;
       cout<<"Enter the Start:";
       char st;
       cin>>st;
       Taxi& temps = taxibook(ch,st);
       temps.claculate_money(ch);
       temps.place = ch;
       cout<<"Taxi id :"<<temps.id<<" Booked."<<endl;
       cout<<temps.money<<endl;
    }
  }while(c != 10);
  return 0;
}