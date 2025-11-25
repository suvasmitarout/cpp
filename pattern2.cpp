//HOLLOW RECTANGLE
#include<iostream>
using namespace std;
int main(){
    int rowno,colno;
    cin>>rowno>>colno;

   for(int row=0;row<rowno;row=row+1){//row print
        for(int col=0;col<colno;col++){
            if(row==0 || row==rowno-1)
              cout<<"* ";
            else{
                if(col==0 || col==colno-1)
                 cout<<"* ";
                else
                 cout<<"  ";
            }
        }
        cout<<endl;
    }
 return 0;
}







