#include<iostream>
using namespace std;

class Animal{
    public:
    Animal(){
        cout<<"i am inside animal constructor"<<endl;

    }

    virtual void speak(){
        cout<<"speaking"<<endl;
    }
};

class Dog:public Animal{
    public:
    Dog(){
        cout<<"i am inside Dog constructor"<<endl;
    }

    // override
    void speak(){
        cout<<"braking"<<endl;
    }
};

int main(){

  Dog*a=new Dog();
}
