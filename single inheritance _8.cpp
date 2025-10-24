#include<iostream>
using namespace tsd;

class parent {

public:

void showParent() {

cout<<" i am a parent ";

}

};

class child : public parent {

public:

void showChild() {

cout<<"\n i am child";

}

};

int main() {

child c1;

c1.showParent();
c1.showChild();

return 0;
}