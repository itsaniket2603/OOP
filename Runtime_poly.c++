#include<iostream>
using namespace std;


class Animal {
public:
    virtual void speak() {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* a;       // Line 1
    Dog d;           // Line 2
    a = &d;          // Line 3
    a->speak();      // Line 4
}
