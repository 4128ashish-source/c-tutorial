#include <iostream>

using namespace std;

void abc(int n){

    if(n==1){
        cout<<"1";
        return;
    }
    cout<<n<<" ";

    abc(n-1);
}

int main(){
    abc(4);
    return 0;
}