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
  ticket_booking()
  {
    alloca["L" ] = 18;
    alloca["M"] = 18;
    alloca["U"] = 18;
    alloca["SU"] = 9;
    int id_counter =1;
  }

  void booking(string name,int age,string pref,)

   
};
using namespace std;
int main()
{

}