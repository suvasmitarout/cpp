// ROW WISE PRINT
#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    
     for(int i=0;i<3;i++){
          // for every row,we need to print value in each column
          for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    // COLUMN WISE PRINT

       cout<<"printing column wise"<<endl<<endl;
       for(int i=0;i<3;i++){
         for(int j=0;j<3;j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }



}