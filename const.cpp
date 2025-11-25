#include<iostream>
using namespace std;

class abc{
    int x;
    int *y;
    int z;
public:
    // ctor:old style
    
    
    // abc(int _x,int _y,int _z=0){
    //     x=_x;
    //    y=new int(_y);
    //    z=_z;
    // }
    // initialization list

    abc(int _x,int _y,int _z=0):x(_x),y(new int (_y)),z(_z){
        cout<<"in init list"<<endl;
        *y=*y*10; 
    }

    int getX()const{
        return x;
    }

    void setX(int _val){
        x=_val;
    }

    int getY()const{
        return *y;
    }

    void setY(int _val){
        *y=_val;
    }
};


void printABC(const abc &a){
    cout<<a.getX()<<" "<<a.getY()<<endl;
}

int main(){
    abc a(1,2,3);
    printABC(a);
    return 0;
}

int main2(){
    // const int x=5; //x is constant.
    // initialization can be done.
    // but we cant re assign a value.
    // x=10;
    // cout<<x<<endl;  

    // 2.const with pointers
    //    const  int *a=new int(2);//CONST data ,NON-CONST pointer.
    //     cout<<*a<<endl;
    //     // *a=20;
    //     // cout<<*a<<endl;
    //     int b=20;
    //      a=&b;//pointer itself can be re assigned.
    //      cout<<*a<<endl; 

    // CONST pointer,but NON-CONST data.
    // int *const a=new int(2);
    // cout<<*a<<endl;
    // *a=20;//chal jayega
    // cout<<*a<<endl;
    // int b=50;
    // a=&b;//nahi chalega

    // CONST pointer ,CONST data.
    const int*const a=new int(10);
    cout<<*a<<endl;


    return 0;
}