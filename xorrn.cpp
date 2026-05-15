#include <iostream>
using namespace std;

int xorr (int n){

        if(n%4==1){

        return 1;

    }

    if(n%4==2){

        return n+1;
        
    }

    if(n%4==3){

        return 0;
    }

    return n;
}



int main(){

    int a = 0;

    a = xorr(9)^xorr(3);

    cout<< a;

    return 0;

}