#include <iostream>
using namespace std;

void changeA(int &b){

    b = 30;
}

int main(){

    int a = 20;

    changeA(a);

    cout<<a << endl;

    return 0 ;

}