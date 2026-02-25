#include<iostream>
using namespace std;
class Cars{
public:
    string name;
    int price;
    int seats;
};
void print(Cars c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<endl;
}

void hello(Cars x){
    x.name = "OOPs";
    x.seats = 10;
}
int main(){
    Cars c1;// c1 is a object and Car is a class
    c1.name = "BMW";
    c1.price = 45000;
    c1.seats = 5;

    Cars c2;
    c2.name = "Benz";
    c2.price = 50000;
    c2.seats = 5;

    Cars c3;
    c3.name = "Toyoto";
    c3.price = 21000;
    c3.seats = 5;

    print(c1);
    print(c2);
    print(c3);
    hello(c1);//pass by value
    print(c1);
}
