#include <iostream>
using namespace std;

class Father {
public:
    void showFather() {
        cout << "I am the father";
    }
};

class Mother {
public:
    void showMother() {
        cout << "\nI am the mother";
    }
};

class Child : public Father, public Mother {
public:
    void showChild() {
        cout << "\nI am the child";
    }
};

int main() {
    Child c1;
    c1.showFather();  
    c1.showMother();  
    c1.showChild();   
    return 0;
}
