#include <iostream>
using namespace std;
class Shape {
public:
    virtual void area() = 0;   
};
class Circle : public Shape {
private:
int radius;
public:
    Circle(int r) {
        radius = r;
    }
    void area() override{
        cout<< "Area of Circle: "<<3.14*radius*radius<<endl;
    }
};
class Square : public Shape {
private:
    int side;
public:
    Square(int s) {
        side = s;
    }
    void area() {
        cout << "Area of Square: " << side*side << endl;
    }
};
int main() {
    Circle s1(8);
    Square s2(6);
    s1.area();
    s2.area();
    return 0;
}