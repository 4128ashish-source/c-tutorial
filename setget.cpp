#include <iostream>
using namespace std;

class complex{

        int one;
        int two;

public:

    void getdata(){

        cout<< one <<endl;
        cout<< two << endl;

    }

    void setdata(int a, int b){
        one = a;
        two = b;
    }

};

int main(){

    complex c1;

    c1.setdata(1,40);

    c1.getdata();

    return 0;
}