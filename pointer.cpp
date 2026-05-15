#include<iostream>
using namespace std;

// int main(){
//     int a= 10;
//     int *ptr= &a;

//     int ** parptr = &ptr;

//     cout<<&ptr<<endl;
//     cout<<parptr<<endl;

//     cout<<*(ptr)<<endl;

//     return 0;
// }

void changeA (int *ptr){

    *(ptr)= 20; // derefrence
}

int main(){

    int a= 10;

    changeA(&a);

    cout<<a<<endl;

    return 0;
}