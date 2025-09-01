#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Some generic animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a;     // base class pointer

    Dog d;
    Cat c;

    a = &d;
    a->sound();    // Output: Dog barks

    a = &c;
    a->sound();    // Output: Cat meows
}
