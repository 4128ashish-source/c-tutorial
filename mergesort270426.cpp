#include <iostream> 
#include<vector>

using namespace std;

void merge (vector<int> &arr,int low,int mid,int high){

    int i = low;
    int j = mid+1;

    vector<int> temp;

    while(i<=mid && j<=high){

        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }

    }

    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=high){
        temp.push_back(arr[j]);
        j++;
    }

    for(int i=low;i<=high;i++){

        arr[i]=temp[i-low];

    }

}

void mergesort(vector <int> &arr,int low,int high){

    if(high<=low){
        return;
    }

    int mid = low + (high-low)/2;

    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);

    merge(arr,low,mid,high);



}

int main(){

    vector<int> arr {45,21,78,24,54,75,75};

    mergesort(arr,0,arr.size()-1);

    for(int i=0;i<arr.size();i++){

        cout<< arr[i]<<" ";

    }

    return 0;


}