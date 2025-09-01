#include <iostream>
using namespace std;

// Defining a class
class Car {
public:
    // Properties (data members)
    string brand;
    int year;

    // Method (member function)
    void startEngine() {
        cout << "Engine started!" << endl;
    }
};

int main() {
    // Creating an object of class Car
    Car myCar;

    // Assigning values to object
    myCar.brand = "Tesla";
    myCar.year = 2023;

    // Accessing object properties and method
    cout << "Brand: " << myCar.brand << endl;
    cout << "Year: " << myCar.year << endl;
    myCar.startEngine();

    return 0;
}

class Human{
    public:
    string name;
    int age;

    void man(){
        cout<< "Man without ego is not a man" << endl;
    }
    
    
    
};
int main(){
    Human Insaan;
    Insaan.name = "Aniket";
    Insaan.age = 23;
    cout << "Name " <<  Insaan.name <<  endl;
    cout<< "age " << Insaan.age << endl;
    Insaan.man();
    return 0;

}