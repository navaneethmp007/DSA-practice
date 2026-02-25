#include<iostream>
using namespace std;
class Student{ //student is a new data type ie defined by me
public:
    int roolno;
    float cgpa;
    string name;

    Student(){//this is a default constructor it dosent take any arguments but you cant store 
        //dot operator values without this when you created a parameterised constructed ie below
        // one If i dont create constructor explicetely then this segment is created defautly ,else 
        //i need to initalise this to use the dot operator!!!!!!!!!!!
        }
      

    //constructor
    Student(string s, float f, int r){//parameterised constructor
        name = s;
        cgpa = f;
        roolno = r;
    } 
    //diffrent constructor 
    Student(string n,int r){
        name = n;
        roolno = r;
    }
};
int main(){
    Student s1("navaneeth",9.5,64);
    // s1.name = "Navaneeth";
    // s1.cgpa = 9.5;
    // s1.roolno = 64;
cout<<s1.name<<" "<<s1.cgpa<<" "<<s1.roolno<<endl; 


    Student s2;
    s2.name = "jimmy";//you cant perform the below operations without setting default constructor
    s2.cgpa = 9.0;
    s2.roolno = 75;
cout<<s2.name<<endl;


    Student s3("nishka",76);
    s3.cgpa = 10;
cout<<s3.name<<" "<<s3.cgpa<<" "<<s3.roolno<<endl;


//copy constructor
    Student s4 = s3;//deep copy not shallow copy ie if you alter s4 no changes in s3
    s4.name = "Ujwal";
    cout<<s4.name<<endl;

    Student s5(s1);
    cout<<s5.name<<" "<<s5.cgpa<<" "<<s5.roolno<<endl;

}