#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "I can eat." << endl;
    }
};

// Derived from Animal
class Dog : public Animal {
public:
    void bark() {
        cout << "I can bark." << endl;
    }
};

// Derived from Dog
class Puppy : public Dog {
public:
    void weep() {
        cout << "I can weep." << endl;
    }
};

int main() {
    Puppy myPuppy;

    myPuppy.eat();   // From Animal
    myPuppy.bark();  // From Dog
    myPuppy.weep();  // From Puppy

    return 0;
}
