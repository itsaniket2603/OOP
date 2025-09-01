#include <iostream>
using namespace std;

// First base class
class Teacher {
public:
    void teach() {
        cout << "I can teach." << endl;
    }
};

// Second base class
class Singer {
public:
    void sing() {
        cout << "I can sing." << endl;
    }
};

// Derived class from both Teacher and Singer
class Student : public Teacher, public Singer {
public:
    void study() {
        cout << "I can study." << endl;
    }
};

int main() {
    Student aniket;

    aniket.teach();   // From Teacher
    aniket.sing();    // From Singer
    aniket.study();   // Own method

    return 0;
}


// Multiple inheritance works fine in C++, but it may cause issues 
// if both parent classes have methods with the same name (called ambiguity).


class A {
public:
    void show() { cout << "From A"; }
};

class B {
public:
    void show() { cout << "From B"; }
};

class C : public A, public B {};

int main() {
    C obj;
    //obj.show(); // ❌ Error: Ambiguous!
}
