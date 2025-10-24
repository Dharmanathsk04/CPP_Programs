#include<iostream>
using namespace std;

class box {

private:

int width;

public:

box() {

width = 10;

}

friend void showWidth(box b);
};

void showWidth(box b) {

cout<<"Width:"<<b.width;

}

int main () {

box b1;

showWidth(b1);

}