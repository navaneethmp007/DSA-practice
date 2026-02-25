#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float avg;

    Cricketer(string name,int runs,float avg){
        this->name = name;
        this->avg = avg;
        this->runs = runs;
    }
};
void change(Cricketer* c){
    c->runs = 50000;// this line means ------->> (*c).runs = 50000;
}
int main(){
    Cricketer c1("virat kholi",12000,70.2);
     cout<<c1.runs<<endl;
     change(&c1);
     cout<<c1.runs;

   
   
   
   
    // Cricketer c2("Hardhik pandya",10000,60.5);

    // Cricketer* p1 = &c1;
    // cout<<c1.runs;


    //     cout<<(*p1).runs<<" ";//paranthesis is necessory
//     (*p1).runs = 40000;  //you can also write as p1->runs = 40000
//     cout<<(*p1).runs<<" ";
 }