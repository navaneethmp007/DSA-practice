#include<iostream>
using namespace std;
class Fraction{
public:
    int num;
    int den;
    Fraction(int num,int den){
        this->den = den;
        this->num = num;
    }
    void getfract(){
        cout<<num<<"/"<<den<<endl;
    }
    Fraction add(Fraction f){//calling a class in which you can access num and den of a and& you a passsing a fraction whose num and den can also be accessed by dot operator
        int newNum = this->num*f.den + this->den*f.num;
        int newDen = den*f.den;
        Fraction ans(newNum,newDen);
        return ans;
    }


    //this the function called by d = a+b
    Fraction operator+(Fraction f){// NO space while putting operator and its name
        int newNum = this->num*f.den + this->den*f.num;
        int newDen = den*f.den;
        Fraction ans(newNum,newDen);
        return ans;
    }
};
int main(){
    Fraction a(4,5);
    a.getfract();
    Fraction b(3,2);
    b.getfract();
    Fraction c = a.add(b);
    c.getfract();

    //My goal is to write Fraction c = a.add(b) as c = a+b;
    Fraction d = a + b;
    d.getfract();
    d = c + a;
    d.getfract();
}