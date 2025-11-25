#include<iostream>
using namespace std;
int main(){
    // int a=5;
    // int b=5; 

    // cout<<a<<endl;



    // cout<<&a<<endl;
    // cout<<&b<<endl; 
//    int a=5;
//    //pointer create
//    int*ptr=&a;

//     // access the value ptr is pointing to
//     cout<<"Address of a is:"<< &a << endl;
//     cout<<"value stored at ptr is:"<<ptr<<endl;
//     cout<<"value ptr is pointing to is:"<<*ptr<<endl;
//     cout<<&ptr<<endl;
 
    // int a=5;
    // int*p=&a;

    // cout<<sizeof(p) <<endl;

    // char ch='b';
    // char*c= &ch;

    // cout<<sizeof(c)<<endl;

    // double dtr=5.03;
    // double*d=&dtr;

    // cout<<sizeof(d)<<endl;

    // int*ptr;

    // cout<<*ptr<<endl;

    // int*ptr=0;


    // cout<<*ptr<<endl;
    
    // int a=5;

    // int*ptr=&a;

    // int*dusraptr=ptr;

    // cout<<*ptr<<endl;
    
    int a=10;
    int*p=&a;
    int*q=p;
    int*r=q;
    
    cout<<a<<endl;     
    cout<<&a<<endl;
    cout<<p<<endl;
    cout<<&p<<endl;
    cout<<*p<<endl;
    cout<<q<<endl;
    cout<<&q<<endl;
    cout<<*q<<endl;
    cout<<r<<endl;
    cout<<&r<<endl;
    cout<<*r<<endl;
    cout<<(*p+*q+*r)<<endl;
    cout<<(*p)*2 +(*r)*3<<endl;
    cout<<(*p/2)-(*q)/2<<endl;







    return 0;
}
