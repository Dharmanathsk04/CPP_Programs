#include<iostream>
using namespace std;

class math {

public:

int sum(int a, int b) {

return a + b;

}

int sum(int a, int b, int c) {


return a+b+c;
}

};

int main() {

math m;

cout<<m.sum(2,3)<<endl;
cout<<m.sum(1,2,3)<<endl;

return 0;

}