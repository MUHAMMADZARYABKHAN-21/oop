#include <iostream>
#include <string>
using namespace std;

/////////////////////////
// 1️⃣ Car Class
/////////////////////////
class Car {
private:
    int yearModel;
    string make;
    int speed;

public:
    // Constructor
    Car(int year, string m) {
        yearModel = year;
        make = m;
        speed = 0; // initial speed
    }

    // Accessors
    int getYearModel() { return yearModel; }
    string getMake() { return make; }
    int getSpeed() { return speed; }

    // Accelerate +5
    void accelerate() { speed += 5; }

    // Brake -5
    void brake() {
        speed -= 5;
        if (speed < 0) speed = 0;
    }
};

/////////////////////////
// 2️⃣ BankAccount Class
/////////////////////////
class BankAccount {
private:
    double balance;
    double* transactions;
    int transactionCount;

public:
    // Constructor
    BankAccount(double bal, int count) {
        balance = bal;
        transactionCount = count;
        transactions = new double[transactionCount];
        for (int i = 0; i < transactionCount; i++)
            transactions[i] = 0;
    }

    // Shallow copy constructor
    BankAccount(const BankAccount &b) {
        balance = b.balance;
        transactionCount = b.transactionCount;
        transactions = b.transactions; // shallow copy
    }

    // Deep copy constructor
    BankAccount(const BankAccount &b, bool deep) {
        balance = b.balance;
        transactionCount = b.transactionCount;
        transactions = new double[transactionCount];
        for (int i = 0; i < transactionCount; i++)
            transactions[i] = b.transactions[i];
    }

    // Set transaction
    void setTransaction(int index, double amount) {
        if (index >= 0 && index < transactionCount)
            transactions[index] = amount;
    }

    // Display account info
    void display() {
        cout << "Balance: $" << balance << endl;
        cout << "Transactions: ";
        for (int i = 0; i < transactionCount; i++)
            cout << transactions[i] << " ";
        cout << endl;
    }

    ~BankAccount() {
        delete[] transactions;
    }
};

/////////////////////////
// Main Function
/////////////////////////
int main() {
    // Car demonstration
    cout << "=== Car Demonstration ===\n";
    Car myCar(2023, "Toyota");
    cout << "Car: " << myCar.getMake() << " Year: " << myCar.getYearModel() << endl;

    cout << "Accelerating 5 times:\n";
    for (int i = 0; i < 5; i++) {
        myCar.accelerate();
        cout << "Current Speed: " << myCar.getSpeed() << " km/h\n";
    }

    cout << "Braking 5 times:\n";
    for (int i = 0; i < 5; i++) {
        myCar.brake();
        cout << "Current Speed: " << myCar.getSpeed() << " km/h\n";
    }

    // BankAccount demonstration
    cout << "\n=== Bank Account Demonstration ===\n";
    BankAccount account1(1000, 3);
    account1.setTransaction(0, 100);
    account1.setTransaction(1, 200);
    account1.setTransaction(2, 300);

    cout << "Original Account:\n";
    account1.display();

    // Shallow copy
    BankAccount accountShallow = account1;
    cout << "\nShallow Copy Account:\n";
    accountShallow.display();

    cout << "\nModifying shallow copy's first transaction to 999...\n";
    accountShallow.setTransaction(0, 999);

    cout << "Original account after shallow copy modification:\n";
    account1.display(); // affected
    cout << "Shallow copy account:\n";
    accountShallow.display();

    // Deep copy
    BankAccount accountDeep(account1, true);
    cout << "\nDeep Copy Account:\n";
    accountDeep.display();

    cout << "\nModifying deep copy's first transaction to 555...\n";
    accountDeep.setTransaction(0, 555);

    cout << "Original account after deep copy modification:\n";
    account1.display(); // unchanged
    cout << "Deep copy account:\n";
    accountDeep.display();

    return 0;
}
