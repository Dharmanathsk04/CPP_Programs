#include<iostream>
using namespace std;

class student {

public:

string name;
int age;


student() {

name = "Rahul";
age = 20;
}

void show() {

cout<<name<<"\n"<<age;

}

};

int main() {

student s1;
s1.show();

return 0;

}