#include<iostream>
using namespace std;

class add {

public:

void sum(int a, int b) {

cout<<a+b;

}

void sum(int a, int b, int c){

cout<<a+b+c;

}

};

int main(){

add obj;
obj.sum(2,3);
cout<<endl;

obj.sum(2,3,4);

return 0;

}