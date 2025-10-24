#include<iostream>
using namespace std;

class bank {

private:

int balance = 1000;

public:

void showBalence() {

cout<<"Balence : "<<balance;

}

};

int main () {


bank b1;

b1.showBalence();

return 0;

}