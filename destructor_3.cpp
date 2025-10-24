#include<iostream>
using namespace std;

class student {

public:

student() {

cout<<"counstructor called\n";

}

~student() {

cout<<"destructor called";

}
};

int main () {

student s1;

return 0;

}