#include<iostream>
using namespace std;
class Cricketer{
public:
    int runs;
    int wickets;
    int avg; 
};

class Engineer{
public:
    int experiance;
    string domain;
};

class nava : public Engineer,Cricketer{//multiple inheritance
public:
 
};
int main(){

}