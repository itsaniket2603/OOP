// #include <iostream>
// using namespace std;

// class Student {
// private:
//     string name;
//     int age;

// public:
//     // Setter for name
//     void setName(string n) {
//         name = n;
//     }

//     // Getter for name
//     string getName() {
//         return name;
//     }

//     // Setter for age
//     void setAge(int a) {
//         if (a >= 0) {
//             age = a;
//         } else {
//             cout << "Invalid age!" << endl;
//         }
//     }

//     // Getter for age
//     int getAge() {
//         return age;
//     }
// };

// int main() {
//     Student s;

//     s.setName("Aniket");
//     s.setAge(21);

//     cout << "Name: " << s.getName() << endl;
//     cout << "Age: " << s.getAge() << endl;

//     return 0;
// }


#include <iostream>
using namespace std;

class BankAccount {
private:   // Data hidden from outside
    double balance;

public:
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }

    // Getter
    double getBalance() {
        return balance;
    }

    // Setter
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Insufficient funds!" << endl;
        }
    }
};

int main() {
    BankAccount acc(1000);
    acc.deposit(500);
    acc.withdraw(200);
    cout << "Final Balance: " << acc.getBalance() << endl;
    return 0;
}
