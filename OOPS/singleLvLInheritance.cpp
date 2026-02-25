#include<iostream>
using namespace std;
class Scoooty{//parent class
public:
    int speed;
    float avg;
private:
    int bootspace;
};
class Bike :public Scoooty{//Derived or child class only access public elems
public:
    // int speed; if you want to add this no need to write it again you can inherit it from Scooty
    // float avg;
    int gears;
};
int main(){
    Bike b1;
    b1.speed = 100;
    b1.gears = 6;
    b1.avg = 60;
    
}