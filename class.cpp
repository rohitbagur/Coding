#include <iostream>

using namespace std;

//Very similiar to Structures or Unions
class Employee{             //Conventonally Capitalise

    public:                 //Access Specifier
        int id;             //Attribute or data member
        string name;
        float sal;

}emp2;                      //Can initialise an object here too

int main(){

Employee emp1;
emp1.id = 67;
emp1.name = "Bumbo";
emp1.sal = 12.13;

emp2.id = 68;
emp2.name = "Boy";
emp2.sal = 10.50;

cout << emp1.id << endl << emp1.sal << endl << emp1.name;
cout << emp2.id << endl << emp2.sal << endl << emp2.name;

    return 0;
}