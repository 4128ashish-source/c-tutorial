#include<iostream>
#include <vector>

using namespace std;

int partition(vector<int> &a,int st,int end){

    

    int idx= st-1;
    int pivot = a[end];

    for(int i=st;i<end;i++){
        if(a[i]<pivot){
            idx++;
            swap(a[i],a[idx]);
        }
       
        }
        idx++;
        swap(a[end],a[idx]);
        return idx;
    }
    





void QuickSort(vector<int> &a,int st,int end){

    if(st<end){

    int idx=partition(a,st,end);

    QuickSort(a,st,idx-1);

    QuickSort(a,idx+1,end);

    
}
}


int main(){

    vector<int> a = {12,8,2,3,5,9};
    QuickSort(a,0,a.size()-1);
    
    for(int val:a){
        cout<<val<<" ";
    }
    return 0;
}