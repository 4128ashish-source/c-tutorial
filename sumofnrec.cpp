#include<iostream>
using namespace std;

int getsum (int n){

    if(n==1){
        return 1;
    }

    int a;

    a = n + getsum(n-1);

    return a;


}

int main(){
    int n=4;
    cout<<getsum(n);
    
}