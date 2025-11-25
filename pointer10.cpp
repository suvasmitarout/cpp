// Assume integer takes 4 bytes and integer pointer 8 bytes.
#include<iostream>
using namespace std;
int main(){
    // int a[5];
    // int*c;
    // cout<<sizeof(a)<<" "<<sizeof(c);

    int a[]={1,2,3,4};
    cout<<*(a)<<" "<<*(a+1);
}