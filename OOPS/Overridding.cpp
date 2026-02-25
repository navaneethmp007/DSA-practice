#include<iostream>
using namespace std;
class Scoooty{
    public:
        int speed;
        float avg;

       virtual void sound(){//virstual key word enuke andre nan ccooty pointer inda bike point madbek adre e funcn cal agute so to actually point at bike function Virtual key word is necessory
            cout<<"Vroom Vroom"<<endl;
        }
    private:
        int bootspace;
    };
    class Bike :public Scoooty{
    public:
        int gears;
        void sound(){
            cout<<"Droom Droom"<<endl;
        }
};
int main(){
    // Bike b;
    // b.sound();
    // Scoooty s;
    // s.sound();
    Scoooty* b = new Bike();//Object pointer
    b->sound();

}