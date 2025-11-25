#include<iostream>
using namespace std;

#define MAXX(x,y)(x>y?x:y)

float circleArea(float r){
    return 3.14*r*r;
}
float circlePerimeter(float r){
    return 2*3.14*r;
}

void fun(){
    int x=6;
    int b=17;
    int c=x>b?x:b;
}
void fun2(){
    int a=6;
    int b=17; 
    int c=a>b?a:b; 
}
void fun3(){
    int x=6;
    int y=17;
    int c=x>y?x:y;
}

int main(){
    cout<<circleArea(65.4)<<endl;
    return 0;
}