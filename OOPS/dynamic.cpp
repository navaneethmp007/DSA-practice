#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float avg;

    Cricketer(string name,int runs,float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }
};
int main(){
    Cricketer c1("virat kholi",40000,70.6);
    Cricketer* c2 = new Cricketer("bumbrah",1000,32.5);
    cout<<c2->name<<" "<<c2->runs<<" "<<c2->avg<<endl;




    // int* ptr = new int(5000);
    // cout<<*ptr;
}