#include<iostream>
using namespace std;

void printDigits(int n){
    //  base case
    if(n==0){
        return;
    }
 int newValueofN=n/10;
    // baaki recursion sambhal lega
     printDigits(newValueofN);

      // 1 case main solve karunga
    int digit=n%10;
    cout<<digit<<" ";


}


int main(){

  int n=647;
  
  printDigits(n);
}