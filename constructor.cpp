#include <iostream>
#include <string>

using namespace std;

class Dog {

    public:
        string breed;
        int age;
        string color;
        string petName;

        Dog(); //To define within the class if using outside the class
        
        void displayDetails();

};

void Dog :: displayDetails() {
    cout << " \nDog's Pet Name: " << petName << endl << "Breed: " << breed << endl << "Age: " << age << endl << "Color: " << color <<"\n\n";
}

Dog :: Dog(){  //Constructor Definition

    cout << "Dog Object Created";

}

int main() {

    Dog dog1;
    dog1.breed = "Dalmatian";
    dog1.age = 7;
    dog1.color = "White-black";
    dog1.petName = "Jackie";
    dog1.displayDetails();

    Dog dog2;
    dog2.breed = "Beagle";
    dog2.age = 4;
    dog2.color = "Brown";
    dog2.petName = "Pluto";
    dog2.displayDetails();

    return 0;
}