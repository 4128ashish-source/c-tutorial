#include<iostream>
#include<string>
using namespace std;

class teacher {

private:

int salary;

public:

teacher(){
    dept = "cse";  //constructor
}

// void setSalary(int s){
//     salary = s;
// }

// int getSalary(){

//     return salary;

// }




//parameterized constructor
teacher(string n,string d,string sub,int sal){

    name= n;
    dept = d;
    subject= sub;
    salary = sal;

}

string name;
string dept;
string subject;

    void getInfo() {
        cout<<name<<endl;
        cout<< salary<<endl;
    }

};


int main(){

    teacher t1("ashish","ece","abc",1000000);

    t1.getInfo();




}

