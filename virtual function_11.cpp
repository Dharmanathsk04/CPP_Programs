#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() { 
        cout << "Base class function";
    }
};

class Derived : public Base {
public:
    void show() { 
        cout << "Derived class function";
    }
};

int main() {
    Base* b;
    Derived d1;
    b = &d1;

    b->show(); 
    return 0;
}
