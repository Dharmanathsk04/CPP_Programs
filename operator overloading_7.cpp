#include<iostream>
using namespace std;

class number {

public:

int value;

number(int v) {

value = v;
}

number operator + (number n) {

return number(value+n.value);

}

};

int main () {

number n1(50), n2(11);

number n3 = n1 + n2;

cout<<n3.value;

return 0;

}