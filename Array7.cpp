#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[]={2,4,5,6,76,56,43,21,3,7,9};
    int size=11;
    int maxi=INT_MIN;
    int mini=INT_MAX;
    for(int i=0;i<size;i++){
        if(arr[i]<mini){
            mini=arr[i];
        }
    }
    cout<<"minimum number is:"<<mini<<endl;

}