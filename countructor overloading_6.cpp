#include<iostream>
using namespace std;

class student {

public:

string name;
int age;

student() {

name = "Rahul";
age = 11;


}

student(string n, int a) {

name = n;
age = a;
}

void show() {
cout<<name<<" "<<age<<endl;

}

};

int main () {

student s1;
student s2("amit",14);

s1.show();
s2.show();

return 0;
}