#include <iostream>
#include <string>

using namespace std;

class Car {

    public:
        string company;
        int speed;
        string colour;

        void display();
        Car();                                  //Default constructor
        Car(string comp, int vel, string col); //parametaerised constructor

        ~Car(){

            cout << "Object being deleted \n"; // Clears memory after execution

        }
}car1, car2;

Car::Car(){

    cout << "Object car created\n";

}

Car::Car(string comp, int vel, string col){

    company = comp;
    speed = vel;
    colour = col;
}

void Car :: display(){

    cout << " \nCar: " << company << "\nWith top speed: " << speed << " has colour: " << colour <<  endl;
}

int main(){

    Car car1("Toyota", 150, "Blue"); //Using the param constructor

    car2.company = "Lexus";     //Using default constructor
    car2.speed = 200;
    car2.colour = "Blue";

    car1.display();
    car2.display();

    return 0;
}