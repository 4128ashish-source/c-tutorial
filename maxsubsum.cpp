#include<iostream>
#include<vector>
using namespace std;

int main(){

    int arr[5]={1,2,3,4,5};

    int maxsum= 0;

    int n=5;

    for(int st=0;st<n;st++){

        int currsum=0;

        for(int end=st;end<n;end++){

            currsum= currsum+arr[end];

            maxsum = max(maxsum,currsum);

        }
         
    }
    cout<<maxsum;
    return 0;
}

