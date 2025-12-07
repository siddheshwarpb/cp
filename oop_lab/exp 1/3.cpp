#include <iostream>
using namespace std;

class BankAccount {
    int accountNumber;
    string accountHolder;
    float balance;

public:
    void input() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Account Holder Name: ";
        cin >> accountHolder;
        balance = 10000;   // Initial balance is Fixed
    }

    void deposit(float amt) {
        balance += amt;
    }

    void withdraw(float amt) {
        if (amt <= balance) {  
            balance -= amt;
        } else {
            cout << "Insufficient balance!\n"; // when withdraw amount is less than balance
        }
    }

    void display() { // Display account details:
        cout << "\nAccount Details:\n";
        cout << "Account No: " << accountNumber
             << "\nHolder: " << accountHolder
             << "\nBalance: " << balance << endl;
    }
};

int main() {
    BankAccount b;
    b.input();

    float depositAmt, withdrawAmt;  // for deposit and withdraw amounts from the user:
    cout << "\nEnter amount to deposit: ";
    cin >> depositAmt;
    b.deposit(depositAmt);

    cout << "Enter amount to withdraw: ";
    cin >> withdrawAmt;
    b.withdraw(withdrawAmt);

    b.display();
    return 0;
}
