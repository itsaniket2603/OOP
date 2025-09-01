#include<iostream>
using namespace std;


class Animal {

public:
    void speak() {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog d;
    Animal* a = &d; // ✅ Upcasting
    a->speak();     // Output: "Animal sound" (due to early binding)
}
