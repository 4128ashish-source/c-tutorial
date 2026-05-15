#include <iostream>
#include<algorithm>
using namespace std;

int main(){

    int x =10;
    string res = ""; 

    while(x>0){

        if(x%2==1){

            res += '1';

        }
        else{
            res += '0';
        }


        x= x/2;
    }

    reverse(res.begin(),res.end());

    cout<<res;

    return 0;

}