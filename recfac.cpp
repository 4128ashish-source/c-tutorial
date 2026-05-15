#include<iostream>
using namespace std;

int fact(int n){

    cout<<"1"<<endl;

    if(n==1){
    return 1;

    }

    return n*fact(n-1);


}

int main(){

    int n=3;
    cout<<fact(n);

    return 0;


}