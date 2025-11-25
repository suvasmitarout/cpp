// Unique element
#include<iostream>
#include<vector>
using namespace std;

// void findUnique(vector<int>,int i,int n,int );
int main(){
    int n;
    cout<<"Enter the size of array"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the element"<<endl;
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }
     int uniqueElement;
    cout<<"uniqueElement is:"<<uniqueElement<<endl;

}