#include<iostream>
using namespace std;

class sorter{
    private:
        int arr[100];
        int n;
    public:
        void input(){
            cout<<" Enter number of elements:";
            cin>>n;
            cout<<"Enter "<<n<<" elements!";
            for(int i=0;i<n;i++){
                cin>>arr[i];
            }
        }
        void display(){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
                cout<<endl;
            }
        }
        void bubblesort(){
            for(int i=0;i<n-1;i++){
                for(int j=0;j<n-i-1;j++){
                    if(arr[j]>arr[j+1]){
                        swap(arr[j],arr[j+1]);
                    }
                }
            }
            cout<<"Array after Bubble sort:";
            display();
        }
        void insertionsort(){
            for(int i=1;i<n;i++){
                int key=arr[i];
                int j=i-1;
                while(j>=0 && arr[j]>key){
                    arr[j+1]=arr[j];
                    j--;
                }
                arr[j+1]=key;
            }
            cout<<"Array after insertion sort:";
            display();
        }
        void selectionsort(){
            for(int i=0;i<n-1;i++){
                int minindex=i;
                for(int j=i+1;j<n;j++){
                    if(arr[j]<arr[minindex]){
                        minindex=j;
                    }
                    
                }
                swap(arr[i],arr[minindex]);

            }
            cout<<"Array after selection sort:";
            display();
        }
};
int main(){
    sorter s1;
    int choice;
    s1.input();
    cout<< "Choose Sorting Algorithm:";
    cout<< "1. Bubble Sort\n";
    cout<< "2. Insertion Sort\n";
    cout<< "3. Selection Sort\n";
    cout<< "Enter choice: ";
    cin>>choice;
    switch(choice){
        case 1: s1.bubblesort();
        break;
        case 2: s1.insertionsort();
        break;
        case 3: s1.selectionsort();
        break;
        default: cout << "Invalid choice!\n";

}
return 0;
}