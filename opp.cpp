#include <iostream>
using namespace std;

class StreetVendor {
public:
    string Name;
    string Goods;
    string Location;
    int DailyGoal;

    StreetVendor(string name, string goods, string location, int goal) {
        Name = name;
        Goods = goods;
        Location = location;
        DailyGoal = goal;
    }

    void Display() {
        cout << "Hello! My name is " << Name << endl;
        cout << "I sell " << Goods << endl;
        cout << "I am located in " << Location << endl;
        cout << "My daily goal is $" << DailyGoal << endl;
        cout << "------------------------" << endl;
    }

   
    void Work() {
        cout << Name << " is working hard selling " << Goods;
        cout << " in " << Location << "!" << endl;
    }
};

int main() {

    
    StreetVendor vendor1("Maria", "Burritos", "90-02 37th Ave Jackson Heights", 300);
    StreetVendor vendor2("Jacob", "Halal", "80-01 Broadway Elmhurst", 250);

    vendor1.Display();
    vendor1.Work();

    vendor2.Display();
    vendor2.Work();

return 0;
}
