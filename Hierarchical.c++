#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "I can eat." << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void bark() {
        cout << "I can bark." << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void meow() {
        cout << "I can meow." << endl;
    }
};

int main() {
    Dog myDog;
    Cat myCat;

    cout << "Dog Object:" << endl;
    myDog.eat();   // Inherited from Animal
    myDog.bark();  // Own method

    cout << "\nCat Object:" << endl;
    myCat.eat();   // Inherited from Animal
    myCat.meow();  // Own method

    return 0;
}
