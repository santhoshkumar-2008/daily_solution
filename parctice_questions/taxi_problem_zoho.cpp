#include<iostream>
#include<vector>
using namespace std;
int total_taxis = 3;

//Taxi class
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
  void claculate_money(char start_place,char end_place)
  {
     int temp = abs(end_place - start_place) * 15;
     money = money + (100 + (temp - 5)*10);
  }
  int distention(char dis) {return abs(dis - place); }
};

//booking class
class booking{
  
};


vector<Taxi> taxis;
void create_taxi()
{
  taxis.emplace_back(total_taxis);
  total_taxis++;
  cout<<taxis[total_taxis-2].id<<endl;
}



Taxi& taxibook(char ch)
{
    Taxi temp(-1);
    int t=0;
    for(int i = 0;i < taxis.size();i++)
    {
       if(i == 0 || temp.distention(ch) > taxis[i].distention(ch)  || temp.distention(ch) == taxis[i].distention(ch) && temp.money > taxis[i].money)
       {
          temp = taxis[i];
          t=i;
       }
    }
    return taxis[t];
}




int main()
{
  for(int i=1;i<=2;i++)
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
       cout<<"Enter the Start:";
       char st;
       cin>>st;
       cout<<"Enter the distination:";
       char di;
       cin>>di;
       Taxi& temps = taxibook(st);
       temps.claculate_money(st,di);
       temps.place = di;
       cout<<"Taxi id :"<<temps.id<<" Booked."<<endl;
       cout<<temps.money<<endl;
    }
    if(c == 2)
    {
        create_taxi();
    }
  }while(c != 10);
  return 0;
}