#include<iostream>
#include <cmath>
using namespace std;

int main(){

    string s = "1010";
    int n = s.size();
    double sum=0;
    int j =0;

    for(int i=n-1;i>=0;i-- ){

        sum = sum+ (s[j]-'0')*pow(2,i);
        j++;

    }

    cout<<sum;

    return 0;

}