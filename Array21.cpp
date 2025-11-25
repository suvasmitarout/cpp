#include<iostream>
using namespace std;

bool findkey(int arr[][3],int rows,int cols,int key){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(arr[i][j]==key)
            return true;
        }
    }
    // value is not present
    return false;
}
int main(){
    int key=17;
    int arr[3];
    if(int (arr [3] )){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }
}