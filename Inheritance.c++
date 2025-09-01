#include <iostream>
using namespace std;
//Single level Inheritance
// Base Class (Parent)

class Animal {
public:
    void eat() {
        cout << "I can eat." << endl;
    }
};

// Derived Class (Child)
class Dog : public Animal {
public:
    void bark() {
        cout << "I can bark." << endl;
    }
};

int main() {
    Dog myDog;

    //myDog.eat();  // inherited from Animal
    myDog.eat(); // defined in Dog
    myDog.bark();
    return 0;
}
