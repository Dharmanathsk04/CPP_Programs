#include<iostream>
using namespace std;

class animal {

public:

void sound() {

cout<<"animal sound";

}

};

class dog : public animal {

public:

void sound() {

cout<<"dog barks";
}

};

int main () {

dog d1;
d1.sound();

return 0;

}