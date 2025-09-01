#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Calculator c;
    cout << c.add(2, 3) << endl;         // 5
    cout << c.add(2.5f, 3.5f) << endl;   // 6.0
    cout << c.add(1, 2, 3) << endl;      // 6
}
//complie time polymorphism are done by below two method:-
//method overloading function overloading both are same