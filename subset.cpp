#include <iostream>
#include <vector>
using namespace std;

void ss(vector <int> &arr, vector <int> &ans, int i){

    if(i==arr.size()){
    for(int val:ans){
        cout<<val<<" ";
        }
        cout<<endl;
        return;
    }
    ans.push_back(arr[i]);
    ss(arr,ans,i+1);
    ans.pop_back();
    ss(arr,ans,i+1);

}
int main(){

    vector <int> arr = {1,2,3};
    vector <int> ans;

    ss(arr,ans,0);

    return 0;

    
}