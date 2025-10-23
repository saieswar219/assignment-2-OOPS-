#include <iostream>
#include <string>
using namespace std;
class dictionary{
    private:
        string keys[100];
        string values[100];
        int size;
    public:
        dictionary(){
            size=0;
            cout<<"dictionary created successfully!\n";
        }
        void insertpair(string key, string value){
            if(size<100){
                keys[size]=key;
                values[size]=value;
                size++;
            }else{
                cout<<"dictionary is full!";
            }
        }
        void find(string key) const{
            for(int i=0;i<size;i++){
                if(keys[i]==key){
                    cout << "Value for '" << key << "' is: " << values[i] << endl;
                return;
                }
            }
            cout << "Key '" << key << "' not found." << endl;
        }
        void display(){
            if(size==0){
                cout<<"dictionary is empty!";
                return;
            }
            cout<<"Dictionary contents:";
            for(int i=0;i<size;i++){
                cout<< keys[i]<<":"<<values[i]<<endl;
            }
        }
        int getsize() const{
            return size;
        }
};
int main(){
    dictionary d1;
    d1.insertpair("name:","eswar");
    d1.insertpair("OOPS:","C++");
    d1.insertpair("freefire","DPX SAI");
    d1.display();
    d1.find("freefire");
    d1.find("PUBG");
    return 0;
}
