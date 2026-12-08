#include<iostream>
#include<vector>
#include<unordered_map>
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
class ticket_booking : public Passenger{
public:
  unordered_map<int,Passenger> allaction;
  vector<
   
};
using namespace std;
int main()
{

}