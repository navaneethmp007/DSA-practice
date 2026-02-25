#include<iostream>
using namespace std;
class Student{ //student is a new data type ie defined by me
public:
    int roolno;
    float cgpa;
    string name;
};
int main(){
    Student s1;
    s1.name = "Navaneeth";
    s1.cgpa = 9.5;
    s1.roolno = 64;

    Student s2;
    s2.name = "gagan";
    s2.cgpa = 9.9;
    s2.roolno = 78;

    cout<<s1.name<<endl<<s2.name<<endl;

    Student s3;
    s3.name = "Abhishek";
    cin>>s3.cgpa;//you can also take input
    cin>>s3.roolno;

    cout<<endl<<s3.name<<" "<<s3.cgpa<<" "<<s3.roolno;
    //In C++, indexing of an array in a user-defined data type (such as a class or struct) 
    //depends on how the array is implemented inside that type. If you are using a built-in 
    //array (e.g., int arr[10]), indexing starts at 0, just like normal arrays. However, if 
    //you overload the subscript operator ([]), you can customize indexing behavior.
 
}