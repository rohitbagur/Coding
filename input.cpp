#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main(){

int num;
string name;
float grade;

    cout << "Enter number";
    cin >> num;

    cout << "Enter grade \n";
    cin >> grade;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter name \n";
    getline(cin, name);
    cout << name;

    return 0;
}