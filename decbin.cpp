// #include<iostream>
// #include<vector>
// using namespace std;


// int main(){

//     int n=5;

//     if(n==0){
//         return 0;
//     }

//     vector<int> ans;

//     while(n>0){

//         int bin= n%2;

//         ans.push_back(bin);

//         n=n/2;

//     }

//     for(int i=ans.size()-1;i>=0;i--){
//         cout<<ans[i];
//     }

//     return 0;


// }

#include<iostream>

using namespace std;

int decbin(int dec){

    int pow=1;
    int ans=0;

    while(dec>0){

        int rem= dec%2;
        dec= dec/2;

        ans= ans +(pow*rem);

        pow= pow*10;


    }
    return ans;
}

int main(){

    cout<<decbin(14);

    return 0;



}