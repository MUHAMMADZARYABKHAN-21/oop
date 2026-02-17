#include <iostream>
using namespace std;

class AddAmount {
private:
    double amount;

public:
    
    AddAmount() {
        amount = 50;  
    }

    
    AddAmount(double added) {
        amount = 50 + added;
    }

    
    void display() {
        cout << "Final amount in the Bank Account: $" << amount << endl;
    }
};

int main() {
    
    AddAmount a1;
    cout << "Using default constructor (no additional amount):\n";
    a1.display();

    
    AddAmount a2(30);
    cout << "\nUsing parameterized constructor (adding $30):\n";
    a2.display();

    return 0;
}
