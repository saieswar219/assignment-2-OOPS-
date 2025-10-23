#include<iostream>
using namespace std;
class Book{
    private:
        string title;
        string author;
        int price;
    public:
        void set_details(string t){
            title=t;
            cout<<"book title:"<<title<<endl;
        }
        void set_details(string t, string a){ 
            title = t;
            author = a;
            cout<<" book title: "<<title<< ", author: " <<author<<endl;
        } 
        void set_details(string t, string a, int p) {
            title = t; 
            author = a;
            price = p; 
            cout<<" book title: "<<title<< ", author: "<<author<< ", price: Rs " <<price<<endl; 
        }
};    
    class Student { 
        private: 
        string name; 
        public: void set_name(string n) { 
            name = n; 
        } 
        virtual void study() { 
            cout<<name<<" is studying." <<endl; 
        } 
};
class Engineeringstudent: public Student{
public: 
void study() { 
    cout<<" Engineering student is reading oops and other programming books." <<endl; 
} 
}; 
class MedicalStudent : public Student { 
    public: void study() { 
        cout <<" medical student is studying biology book" << endl; 
    }
};
int main(){
    cout<<" compile-time polymorphism(function overloading)"<<endl;
    Book b1;
    b1.set_details("C++ language");
    b1.set_details("OOPS","saieswar");
    b1.set_details("maths","saieswar",1000);
    cout<<"Run-time polymorphism(function overriding)"<<endl;
    Student* s1;
    Engineeringstudent e1;
    MedicalStudent m1;
    s1=&e1;
    s1->study(); 
    s1=&m1; 
    s1->study(); 
    return 0;
}
