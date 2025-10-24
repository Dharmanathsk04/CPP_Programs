#include<iostream>
using namespace std;

class grandparent {

public:

void showgrandparent() {

cout<<"i am the grandparent";
}

};

class parent1 : virtual public grandparent {
};

class parent2 : virtual public grandparent {
};

class child : public parent1, public parent2 {

};

int main() {

child c1;
c1.showgrandparent();

return 0;

}
















