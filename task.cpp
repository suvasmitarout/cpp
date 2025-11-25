//print any no
#include<iostream>
using namespace std;
int main(){

    //print only one no

    // int n; //memory create to store a no
    // cout<<"enter the no"<<endl;
    // cin>>n;
    // cout<<"print the no "<<endl;
    // cout<<n;
    
  //print multiple no

  cout<<"enter how many nos"<<endl;
  int n;
  cin>>n;   

  int arr[10]; //memory creation for int array

  //multiple no required-> loops to cin>> and cout<< any no 
  cout<<"enter those no "<<endl;
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  cout<<"print the no "<<endl;
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
    return 0;
}