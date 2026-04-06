#include <iostream>

using namespace std;

class Students{

    public:
        int Roll;
        string Name;
        float grade;

        int Results(){

            cout << "Student " << Roll << "," << Name << " Secured " << grade << endl;

        return 0;
    }

};

int main(){

Students c1,c2,c3;

c1.Roll = 1;
c1.Name = "R";
c1.grade = 98.87;

c2.Roll = 2;
c2.Name = "S";
c2.grade = 99.86;

c3.Roll = 3;
c3.Name = "T";
c3.grade = 95.50;

c1.Results();
c2.Results();
c3.Results();

    return 0;
}