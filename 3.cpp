#include<iostream>
using namespace std;
class shape{
    protected:
        float length;
        float breadth;
    public:
        void set_values(float l,float b){
            length=l;
            breadth=b;
        }
        void display(){
            cout<<"length:"<<length<<" breadth:"<<breadth<<endl;
        }
};
class Rectangle:public shape{
    public:
        float area(){
            cout<<"Area:"<<length*breadth<<endl;
        }
        float perimeter(){
            cout<<"perimeter"<<2*(length+breadth)<<endl;
        }
};       
int main(){
    Rectangle r1;
    r1.set_values(10.25,5.25);
    r1.display();
    r1.area();
    r1.perimeter();
    return 0;
}