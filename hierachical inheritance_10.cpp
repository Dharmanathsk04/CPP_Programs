#include <iostream>
using namespace std;

class Parent {
public:
    void showParent() {
        cout << "I am the parent";
    }
};

class Child1 : public Parent {
public:
    void showChild1() {
        cout << "\nI am child 1";
    }
};

class Child2 : public Parent {
public:
    void showChild2() {
        cout << "\nI am child 2";
    }
};

int main() {
    Child1 c1;
    Child2 c2;

    c1.showParent();  
    c1.showChild1();  

    c2.showParent();  
    c2.showChild2();  

    return 0;
}
