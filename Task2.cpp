#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    int yearModel;   // Car's year model
    string make;     // Car's make
    int speed;       // Current speed

public:
    // Constructor
    Car(int year, string m) {
        yearModel = year;
        make = m;
        speed = 0;  // initial speed
    }

    // Accessors
    int getYearModel() { return yearModel; }
    string getMake() { return make; }
    int getSpeed() { return speed; }

    // Accelerate: add 5 to speed
    void accelerate() {
        speed += 5;
    }

    // Brake: subtract 5 from speed
    void brake() {
        speed -= 5;
        if (speed < 0) speed = 0;  // prevent negative speed
    }
};

int main() {
    // Create Car object
    Car myCar(2023, "Toyota");

    cout << "Car Make: " << myCar.getMake() << endl;
    cout << "Car Year Model: " << myCar.getYearModel() << endl;
    cout << "Initial Speed: " << myCar.getSpeed() << " km/h" << endl;

    // Accelerate 5 times
    cout << "\nAccelerating 5 times:\n";
    for (int i = 0; i < 5; i++) {
        myCar.accelerate();
        cout << "Current Speed: " << myCar.getSpeed() << " km/h\n";
    }

    // Brake 5 times
    cout << "\nBraking 5 times:\n";
    for (int i = 0; i < 5; i++) {
        myCar.brake();
        cout << "Current Speed: " << myCar.getSpeed() << " km/h\n";
    }

    return 0;
}#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
    double* transactions;   // Dynamic array for transaction amounts
    int transactionCount;

public:
    // Constructor: initialize balance and allocate memory for transactions
    BankAccount(double bal, int size) {
        balance = bal;
        transactionCount = size;
        transactions = new double[transactionCount];
        for (int i = 0; i < transactionCount; i++) {
            transactions[i] = 0; // Initialize all transactions to 0
        }
    }

    // Shallow Copy Constructor
    BankAccount(const BankAccount& other, bool shallow = true) {
        balance = other.balance;
        transactionCount = other.transactionCount;
        if (shallow) {
            transactions = other.transactions; // Both objects share the same memory
        } else {
            // Deep copy
            transactions = new double[transactionCount];
            for (int i = 0; i < transactionCount; i++) {
                transactions[i] = other.transactions[i];
            }
        }
    }

    // Destructor
    ~BankAccount() {
        delete[] transactions;
    }

    // Accessors
    double getBalance() const { return balance; }
    int getTransactionCount() const { return transactionCount; }
    double getTransaction(int index) const {
        if (index >= 0 && index < transactionCount)
            return transactions[index];
        else
            return -1;
    }

    // Mutator: add transaction
    void setTransaction(int index, double amount) {
        if (index >= 0 && index < transactionCount)
            transactions[index] = amount;
    }

    // Print transactions
    void printTransactions() const {
        cout << "Transactions: ";
        for (int i = 0; i < transactionCount; i++) {
            cout << transactions[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    cout << "=== Shallow Copy Demo ===" << endl;
    BankAccount account1(1000, 3);
    account1.setTransaction(0, 100);
    account1.setTransaction(1, 200);
    account1.setTransaction(2, 300);

    // Shallow copy
    BankAccount account2(account1); // uses default shallow copy
    cout << "Account1 transactions before change: ";
    account1.printTransactions();
    cout << "Account2 transactions before change: ";
    account2.printTransactions();

    // Modify account2
    account2.setTransaction(0, 999);

    cout << "After modifying account2 (shallow copy):" << endl;
    cout << "Account1 transactions: ";
    account1.printTransactions(); // Affected!
    cout << "Account2 transactions: ";
    account2.printTransactions();

    cout << "\n=== Deep Copy Demo ===" << endl;
    BankAccount account3(account1, false); // Deep copy
    account3.setTransaction(1, 555);

    cout << "Account1 transactions: ";
    account1.printTransactions(); // Unaffected
    cout << "Account3 transactions: ";
    account3.printTransactions(); // Independent copy

    return 0;
}

