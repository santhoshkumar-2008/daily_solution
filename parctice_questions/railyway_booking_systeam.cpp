#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>
class Passenger{
public:
  int passsenger_id;
  int age;
  int berth_id;
  string name,gender,current_status;
  bool child;
  Passenger(string name,int age,string gender,bool child)
  {
    this->age = age;
    this->child = child;
    this->name = name;
    this->gender = gender;
  }
};
class ticket{
private:
  
public:
  int lower_breth=18;
  int middle_breth = 18;
  int upper_breth = 18;
  int side_upper = 9;
  int RAC = 18;
  int waiting_list = 10;
};
class ticket_booking {
public:
  unordered_map<string,int> alloca;
  vector<Passenger>all;
  queue<Passenger> rac;
  queue<Passenger>wl;
  int id_counter;
  ticket_booking()
  {
    alloca["L" ] = 18;
    alloca["M"] = 18;
    alloca["U"] = 18;
    alloca["SU"] = 9;
     id_counter =1;
  }

  void booking(string name,int age,string pref,string gender,bool child)
  {
     Passenger P(name,age,gender,child);

     if(age < 5)
     {
      P.current_status = "CHILD";
      cout << "Ticket ID " << id_counter++ << " (child, no berth)\n";
      return;
     }
  }

   
};
using namespace std;
int main()
{

}