#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>arr{10,20,40,60,70};
    // print all pairs
    // outer loop will traverse for each element
    for(int i=0;i<arr.size();i++){
        int element=arr[i];
        // for every element ,will traverse on aage value
        for(int j=0;j<arr.size();j++){
            cout<<"("<<element<<","<<arr[i]<<")"<<endl;
        }
    }
}