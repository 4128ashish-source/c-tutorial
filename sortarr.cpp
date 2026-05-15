#include <iostream>
#include <vector>
using namespace std;

bool sortarrr (vector <int>arr, int n) {

    if (n==1||n==0){
        return true;
    }

    return arr[n-1]>=arr[n-2]&& sortarrr(arr, n-1);


}

int main(){

    vector<int> arr= {1,2,6,4,5};

    cout<< sortarrr(arr, arr.size());

    return 0;





}