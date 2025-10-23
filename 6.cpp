#include<iostream>
#include<string>
using namespace std;
class sports;
class student{
    private:
        int marks;
    public:
        void set_student(int m){
            marks=m;
        }
        friend void totalresult(student s,sports sp);
};
class sports{
    private:
        int score;
    public:
        void set_sports(int s){
            score=s;
        }
        friend void totalresult(student s,sports sp);
};
void totalresult(student s, sports sp){
    int total=s.marks + sp.score;
    cout << "Student Marks: " << s.marks << endl;
    cout << "Sports Score: " << sp.score << endl;
    cout << "Total Result: " << total << endl;
}
int main(){
    student s;
    sports sp;
    s.set_student(89);
    sp.set_sports(18);

    totalresult(s,sp);
    return 0;
}