// sum of even no upto N;
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n"<<endl;
    cin>>n;
    int ans =  getsum();
    cout<<"sum upto"<<n<<ans<<endl;

    int get sum(int n){
        int sum=0;
        for(int i=0; i<n;i++){
            sum=sum+1;
        }

    }
    return sum;

}