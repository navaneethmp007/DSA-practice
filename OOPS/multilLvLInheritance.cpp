#include<iostream>
using namespace std;
class Vehical{
public:
    int speed;
    int gears;

class TwoWheeler : public Vehical{
public:
};

class Scooty : public TwoWheeler{
    public:
};

class Bike : public Scooty{
    public:
    };

};
int main(){

}