#include<iostream>
using namespace std;
class simplelist{
    private:
        int arr[100];
        int size;
    
    public:
    simplelist(){
        size=0;
        cout<<"simplelist created successfully!"<<endl;
    }
    void add(int value){
        if(size<100){
            arr[size]=value;
            size++;
        }else{
            cout<<"simplelist is full!"<<endl;
        }
    }
    void remove(){
        if(size>0){
            size--;
        }
        else{
            cout<<"simplelist is empty1"<<endl;
        }
    }
    void display() const{
        cout<<"[ ";
        for(int i=0;i<size;i++){
            cout<<arr[i];
            if(i!=size-1){
                cout<<", ";
            }
        }
        cout<<" ]"<<endl;
    }
    int getsize() const{
        return size;
    }
    simplelist operator +(int value){
        simplelist temp= *this;
        temp.add(value);
        return temp;
    }
};
int main(){
    simplelist l1;
    cout<<"my simplelist:";
    l1.add(10);
    l1.add(20);
    l1.add(30);
    l1.display();
    cout<<"after removing element in simplelist:";
    l1.remove();
    l1.display();
    cout<<"size of simplelist:"<<l1.getsize()<<endl;
    l1=l1+40;
    l1.display();
    return 0;
}