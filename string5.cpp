// Reverse a string
#include<iostream>
#include<string.h>
using namespace std;

void reversecharArray(char name[]){
    int i=0;
    int n=strlen(name);
    int j=n-1;

    while(i<=j){
        swap(name[i],name[j]);
        i++;
        j--;
    }
}   
int main(){
    char name[100];
    cin>>name;

    cout<< "initially:" <<name<<endl;
    reversecharArray(name);
    cout<<"After reversal process: "<<name<<endl;

}