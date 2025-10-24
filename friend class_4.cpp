#include <iostream>
using namespace std;

class Box;

class Display {
public:
    void showWidth(Box b);
};

class Box {
private:
    int width;

public:
    Box() {
        width = 15;
    }

    friend class Display; 
};

void Display::showWidth(Box b) {
    cout << "Width: " << b.width;
}

int main() {
    Box b1;
    Display d1;
    d1.showWidth(b1); 
    return 0;
}
