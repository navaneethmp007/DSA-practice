#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rollno;

    //Constructor
    Student(string n,int r,float m){
        name = n;
        rollno = r;
        marks = m;//I can access private elems inside class anywhere
    }

    void setmarks(int marks){//setter
        this->marks = marks;
    }
    void getmarks(){//getter
        cout<<marks<<endl;
    }
private:
    int marks;//could not acces this coz it is priva
};
int main(){
     Student s1("navaneeth",64,76);
     s1.getmarks();
     s1.setmarks(99);
     s1.getmarks();
}