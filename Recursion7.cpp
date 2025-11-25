#include<iostream>
using namespace std;

bool checkkey(string str,int i,int n,char key){
    //  base case
    if(i>=n){
        // key not found
        return false;

    }
    // 1 case solve krdo
    if(str[i]==key)
       return true;
    //  baaki recursion sambhal lega
      return checkkey(str,i+1,n,key);
}
int main(){
    string str="lovebabber";
    int n=str.length();

    char key='a';

    int i=0;
    bool ans=checkkey(str,i,n,key);

    cout<<"answer is:"<<ans<<endl;

    return 0; 
}