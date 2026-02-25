#include<iostream>
using namespace std;
class VECTOR{
public:
    int size;
    int capacity;
    int* arr;//array of size 1

    //default Constructor
    VECTOR(){
        size = 0;
        capacity = 1;
        arr = new int[1];
    }

    void add(int ele){
        if(size==capacity){
            capacity *= 2;
            int* arr2 = new int[capacity];
            for(int i=0;i<size;i++){
                arr2[i] = arr[i];
            }
            arr = arr2;
        }
        arr[size++] = ele;
    }

    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    int get(int idx){
        return arr[idx];
    }

    void remove(){
        size--;
    }
};
int main(){
//some what dynamic array 
//     int* arr = new int[5];
//     arr[0] = 10;//no need to mention dot or this operator
//     arr[1] = 11;
//     cout<<arr[1]<<" "<<arr[0];

    VECTOR v1;
    v1.add(10);
    v1.print();
    cout<<v1.capacity<<endl;
    v1.add(12);
    v1.print();
   cout<< v1.capacity<<endl;
    v1.add(20);
    v1.print();
    cout<<v1.capacity<<endl;
    v1.add(30);
    v1.print();
    cout<<v1.capacity<<endl;

    cout<<v1.get(2)<<" "<<endl;
    v1.remove();
    v1.print();
}