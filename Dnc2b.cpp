// BACK TRACKING
#include<iostream>
using namespace std;
void PrintPermutation(string &str,int i){
    // base case
    if(i>=str.length()){
        cout<<str<<" ";
        return;
    }

    // swapping
    for(int j=i;j<str.length();j++){
        // swap
        swap(str[i],str[j]);
        // rec call
        PrintPermutation(str,i+1);
        // back tracking
        swap(str[i],str[j]);
    }
}

int main(){
    string str="abc";
    int i=0;
    PrintPermutation(str,i);
    return 0;
}