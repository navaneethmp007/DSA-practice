#include<iostream>
#include<string>
using namespace std;
class Person{
public:
    string name;
    int age;
    //use of this operator
        Person(string name,int age){
            this->name = name;
            this->age = age;
        }
    //function inside class 
    void print(){//you no need to mention the parameter or vars 
        cout<<this->name<<" "<<this->age<<endl;//no need to mention dot operator also 
    }
};
int main(){
    Person p1("Nishka",20);
    Person p2("Navaneeth",20);
    p1.print();
    p2.print();
}