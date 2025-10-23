#include<iostream>
#include<string>
using namespace std;

class person{
    protected:
        string name;
        int age;
    public:
        void get_person(string n,int a){
            name=n;
            age=a;
        }
        void show_person(){
            cout<<"Namw:"<<name<<endl;
            cout<<"Age:"<<age<<endl;
        }
};
class Athlete{
    protected:
        string sport;
        int ranking;
    public:
        void get_Athlete(string s,int r){
            sport=s;
            ranking=r;
        }
        void show_Athlete(){
            cout<<"sport:"<<sport<<endl;
            cout<<"Ranking:"<<ranking<<endl;
        }
};
class sportsperson : public person,public Athlete{
    public:
        void display(){
            cout<<"  person details  "<<endl;
            person::show_person();
            cout<<" Athelete details "<<endl;
            Athlete::show_Athlete();
        }
};
int main(){
    sportsperson sp1;
    sp1.get_person("saieswar",19);
    sp1.get_Athlete("cricket",1);

    cout<<" sportsperson information "<<endl;
    sp1.display();
    return 0;
}