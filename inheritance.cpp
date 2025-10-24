#include<iostream>
using namespace std;

class animal {

public:

void sound() {

cout<<"animal makes sound\n";

}

};

class dog : public animal {

public:

void bark() {

cout<<"\ndog barks";

}

};

int main () {

dog d1;

d1.sound();
d1.bark();

return 0;

}