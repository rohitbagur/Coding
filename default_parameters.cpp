#include <iostream>

using namespace std;

int display(int age, string wel = "Welcome " ){

cout << wel << age << " Year old\n";
    return 0;
}

int main(){

    display(19, "Welcome my rad ");
    display(19);
    return 0;
}