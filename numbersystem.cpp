// Decimal to binary;
#include<iostream>
#include<math.h>
using namespace std;
int decimaToBinaryMethod1(int n){
    int binaryno=0;
    int i=0;
    while(n>0){
        int bit=n%2;
        binaryno=bit*pow(10,i++)+binaryno;
        n=n/2;
    }
    return binaryno;
}
int main(){
    int n;
    cin>>n;
    int binarydecimalToBinaryMethod1(n);
    // cout<<binaryno<<endl;
}


