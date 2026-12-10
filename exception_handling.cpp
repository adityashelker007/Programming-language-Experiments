// Experiment 18: Exception handling - divide by zero, invalid bank withdrawal,
// and multiple exception conditions using try, throw and multiple catch blocks
#include <iostream>
#include <string>
using namespace std;

// Custom exception for bank withdrawal errors
class InvalidWithdrawal {
    string message;

public:
    InvalidWithdrawal(const string &msg) : message(msg) {}
    string what() const { return message; }
};

class BankAccount {
    double balance;

public:
    BankAccount(double b) : balance(b) {}

    void withdraw(double amount) {
        if (amount <= 0)
            throw InvalidWithdrawal("Withdrawal amount must be positive.");
        if (amount > balance)
            throw InvalidWithdrawal("Insufficient balance. Available: " +
                                    to_string(balance));
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: " << balance << endl;
    }
};

double divide(int a, int b) {
    if (b == 0)
        throw 0;  // throws int
    return (double)a / b;
}

int main() {
    // 1. Divide by zero
    cout << "--- Divide by zero ---" << endl;
    int a, b;
    cout << "Enter numerator and denominator: ";
    cin >> a >> b;
    try {
        double result = divide(a, b);
        cout << "Result: " << result << endl;
    } catch (int) {
        cout << "Exception: Division by zero is not allowed." << endl;
    }

    // 2. Invalid bank withdrawal
    cout << "\n--- Bank withdrawal ---" << endl;
    BankAccount acc(5000);
    double amt;
    cout << "Enter amount to withdraw (balance 5000): ";
    cin >> amt;
    try {
        acc.withdraw(amt);
    } catch (const InvalidWithdrawal &e) {
        cout << "Exception: " << e.what() << endl;
    }

    // 3. Multiple exception conditions with multiple catch blocks
    cout << "\n--- Multiple exceptions ---" << endl;
    cout << "Enter choice (1 = int, 2 = double, 3 = string, 4 = char): ";
    int choice;
    cin >> choice;
    try {
        if (choice == 1)
            throw 100;
        else if (choice == 2)
            throw 3.14;
        else if (choice == 3)
            throw string("String exception");
        else if (choice == 4)
            throw 'X';
        else
            cout << "No exception thrown." << endl;
    } catch (int e) {
        cout << "Caught int exception: " << e << endl;
    } catch (double e) {
        cout << "Caught double exception: " << e << endl;
    } catch (const string &e) {
        cout << "Caught string exception: " << e << endl;
    } catch (...) {
        cout << "Caught unknown exception." << endl;
    }

    return 0;
}
