#include<iostream>
#include<vector>

using namespace std;

void merge(vector<int>&arr,int mid,int st,int end){

    vector<int> temp;

    int i=st;
    int j=mid+1;

    while(i<=mid&&j<=end){
        if(arr[i]<=arr[j]){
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

        while(j<=end){
        temp.push_back(arr[j]);
        j++;

    }
    for(int i=0;i<temp.size();i++){
        arr[st+i]=temp[i];
    }
}

void mergeSort(vector<int>&arr,int st,int end){

    if(st<end){

    int mid = st+ (end-st)/2;
     
    mergeSort(arr,st,mid);

    mergeSort(arr,mid+1,end);

    merge(arr,mid,st,end);

    }

}



int main(){
    vector <int> arr = {8,19,13,25,87,38};

    mergeSort(arr,0,arr.size()-1);

    for(int val:arr){
        cout<<val<<" ";
    }

    return 0;




}