#include<iostream>
using namespace std;

class student {

public:

string name;
int age;

void show() {

cout<<name<<" "<<age<<endl;

}

};

int main () {

student s[3];

s[0].name = "a"; s[0].age = 11;

s[1].name = "b"; s[1].age = 41;

s[2].name = "c"; s[2].age = 21;

for(int i = 0; i <3; i++) {

s[i].show();
}

return 0;

}