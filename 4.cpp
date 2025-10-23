#include<iostream>
#include<string>
using namespace std;
class person{
    protected:
        string name;
        int age;
    public:
        void set_person(string n,int a){
            name=n;
            age=a;
        }
        void show_person(){
            cout<<"Name:"<<name<<endl;
            cout<<"Age:"<<age<<endl;
        }
};
class Employee:public person{
    protected:
        int id;
        float salary;
    public:
        void set_employee(int i,float sal){
            id=i;
            salary=sal;
        }
        void show_employee(){
            show_person();
            cout<<"employee id:"<<id<<endl;
            cout<<"employee salary:"<<salary<<endl;
        }
};
class Manager:public Employee{
    private:
        string department;
    public:
        void set_manager(string dep){
            department=dep;
        }
        void show_manager(){
            cout<<"  manager details  "<<endl;
            show_employee();
            cout<<"department :"<<department<<endl;
        }
};
int main(){
    Manager m1;
    m1.set_person("eswar",19);
    m1.set_employee(003,300000);
    m1.set_manager("computing snd datascience");
    m1.show_manager();

}
