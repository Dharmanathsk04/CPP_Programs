#include<iostream>
using namespace std;

class student {

private:

int age;

public:

void setAge(int a) {


age = a;

}

void getAge(){

cout<<"Age : "<<age;
}

};

int main() {

student s1;

s1.setAge(19);

s1.getAge();

return 0;

}