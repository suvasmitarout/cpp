#include<iostream>
using namespace std;

class Animal{
    public:
    void speak(){
        cout<<"Speaking"<<endl;
    }
};

class Dog:public Animal{
    public:
    // override
    void speak(){
        cout<<"barking"<<endl;
    }
};

int main(){
    // Animal a;
    // a.speak();
        // Animal*a=new Animal();
        // a->speak();

        // Dog*a=new Dog();
        // a->speak();
        
        // upcasting  
        // Animal*a=new Dog();
        // a->speak();


        // // DownCasting
         Dog*b=(Dog*)new Animal();
         b->speak();

        // Animal* a=new Animal();



}
