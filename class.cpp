#include<iostream>
using namespace std;

class car {

public:

string brand;

void show() {

cout<<"car brand: "<<brand;


}

};

int main () {

car c1;

c1.brand = "Tata";
c1.show();

return 0;

}