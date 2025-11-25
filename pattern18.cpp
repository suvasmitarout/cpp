// Fancy pattern #2;
#include<iostream>
using namespace std;
int main(){
   int n;
   cin>>n;
   int c=1;
   for(int i=0;i<n;i++){
    for(int j=0;j<=1;j++){
        cout<<c;
        c++;
        if(j<i){
            cout<<"* ";
        }
    }
    cout<<endl;
   }
  
}
