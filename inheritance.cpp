#include <iostream>
#include <string>

using namespace std;


class Vehicle{

    public:
        int speed;
        int distance;

        void displ(){

            cout << "Vehicle has top speed " << speed << " and has distance of " << distance <<" on it";

        }
};

class Car : public Vehicle{

    public:
        string model;

};

class Bike : public Vehicle{

    public:
        string version;

};


int main(){

    Car car1;
    Bike bike1;

    car1.speed = 60;
    car1.distance = 1000;
    car1.model = "Bobo_Super"; //Don't know how to add a subclass variable to a function within a parent class

    cout << car1.model << endl << "Car details are" << endl;
    car1.displ();

    bike1.speed = 100;
    bike1.distance = 5000;
    bike1.version = "Bobo_Duke"; //Don't know how to add a subclass variable to a function within a parent class

    cout << bike1.version << endl << "Bike details are" << endl;
    bike1.displ();
    return 0;

}