#include <iostream>
#include <string>
#include <limits>

using namespace std;


class price{
    public:
        float money;
        int units;
        float bill;
    
        float Bill();
}b1, b2, b3;

float price::Bill(){

    bill = money * units;

    return bill;
}

int main(){
    
    cout << "Enter product 1 money: ";
    cin >> b1.money;

    cout << "Enter number of product 1: ";
    cin >> b1.units;

    cout << "Enter product 2 money: ";
    cin >> b2.money;

    cout << "Enter number of product 2: ";
    cin >> b2.units;

    cout << "Enter product 3 money: ";
    cin >> b3.money;

    cout << "Enter number of product 3: ";
    cin >> b3.units;

     float Total =   b1.Bill() + b2.Bill() + b3.Bill();

    cout << "Total checkout is " << Total;

    return 0;
}    




