#include<iostream>
using namespace std;

class calculator{

public:

int add(int a, int b) {
return a + b;

}

};

int main () {

calculator c1;

cout<<"sum : "<<c1.add(2,3)<<endl;

cout<<"sum : "<<c1.add(20,3)<<endl;

return 0;

}