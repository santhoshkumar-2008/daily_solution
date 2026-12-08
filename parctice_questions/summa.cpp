#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

class Passenger {
public:
    int id, age;
    string name, pref, status, berth = "-";
    char gender;

    Passenger(int id, string name, int age, char gender, string pref) {
        this->id = id;
        this->name = name;
        this->age = age;
        this->gender = gender;
        this->pref = pref;
    }
};

class RailwayReservation {
    map<string, int> avail;
    vector<Passenger> all;
    list<Passenger*> rac;
    list<Passenger*> wl;

    int idCounter = 1;

public:
    RailwayReservation() {
        avail["L"] = 18;
        avail["M"] = 18;
        avail["U"] = 18;
        avail["SU"] = 9;
    }

    void book(string name, int age, char gender, string pref) {

        Passenger p(idCounter, name, age, gender, pref);

        if (age < 5) {
            p.status = "CHILD";
            all.push_back(p);

            cout << "Ticket ID " << idCounter++ 
                 << " (child, no berth)\n";
            return;
        }

        if (age >= 60 && avail["L"] > 0)
            pref = "L";

        string berth = "";

        if (avail.count(pref) && avail[pref] > 0) {
            berth = pref;
        }
        else {
            for (auto &k : avail) {
                if (k.second > 0) {
                    berth = k.first;
                    break;
                }
            }
        }

        if (berth != "") {
            avail[berth]--;
            p.status = "CNF";
            p.berth = berth;
        }
        else if (rac.size() < 18) {
            p.status = "RAC";
        }
        else if (wl.size() < 10) {
            p.status = "WL";
        }
        else {
            cout << "No tickets available\n";
            return;
        }

        all.push_back(p);

        Passenger* current = &all.back();

        if (current->status == "RAC")
            rac.push_back(current);

        else if (current->status == "WL")
            wl.push_back(current);

        cout << "Booked. Ticket ID " << idCounter++
             << " Status: " << current->status;

        if (current->status == "CNF")
            cout << " (" << current->berth << ")";

        cout << endl;
    }

    void cancel(int id) {

        auto it = find_if(all.begin(), all.end(),
            [id](Passenger &p) {
                return p.id == id;
            });

        if (it == all.end()) {
            cout << "Ticket not found\n";
            return;
        }

        string status = it->status;
        string berth = it->berth;

        if (status == "CNF") {

            if (!rac.empty()) {
                Passenger* r = rac.front();
                rac.pop_front();

                r->status = "CNF";
                r->berth = berth;

                promoteWL();
            }
            else {
                avail[berth]++;
            }
        }

        else if (status == "RAC") {
            rac.remove(&(*it));
            promoteWL();
        }

        else if (status == "WL") {
            wl.remove(&(*it));
        }

        all.erase(it);

        cout << "Ticket " << id << " cancelled\n";
    }

    void promoteWL() {

        if (!wl.empty()) {
            Passenger* w = wl.front();
            wl.pop_front();

            w->status = "RAC";
            rac.push_back(w);
        }
    }

    void print() {

        cout << "\nID\tName\tAge\tSex\tStatus\tBerth\n";

        for (auto &p : all) {
            cout << p.id << "\t"
                 << p.name << "\t"
                 << p.age << "\t"
                 << p.gender << "\t"
                 << p.status << "\t"
                 << p.berth << endl;
        }

        cout << "\nAvailable berths:\n";

        for (auto &k : avail)
            cout << k.first << ": " << k.second << "  ";

        cout << "\nRAC: " << rac.size() << "/18";
        cout << "   WL: " << wl.size() << "/10\n";
    }
};

int main() {

    RailwayReservation railway;

    while (true) {

        cout << "\n1. Book  2. Cancel  3. Print  4. Exit\n";

        int ch;
        cin >> ch;

        if (ch == 1) {

            string name, pref;
            int age;
            char gender;

            cout << "Name Age Gender(M/F) Preference(L/M/U/SU): ";

            cin >> name >> age >> gender >> pref;

            transform(pref.begin(), pref.end(), pref.begin(), ::toupper);

            railway.book(name, age, toupper(gender), pref);
        }

        else if (ch == 2) {

            int id;

            cout << "Ticket ID to cancel: ";
            cin >> id;

            railway.cancel(id);
        }

        else if (ch == 3) {
            railway.print();
        }

        else {
            break;
        }
    }

    return 0;
}