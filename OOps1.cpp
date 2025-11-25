#include<iostream>
#include<string.h>
using namespace std;

class Animal{
  // state or properties 
  private: 
  int weight;
 public:
    int age;
    char type[20];

    // default constructor
    Animal(){
        this->weight=0;
        this->age=0;
        // this->type="";
        cout<<"constructor called"<<endl;
    }

    // parameterized constructor

    // Animal(int age){
    //     this->age=age;
    //     cout<<"Parameterised Constructor called"<<endl;
    // }

    // Animal(int age,int weight){
    //     this->age=age;
    //     this->weight=weight;
    //     cout<<"parameterised Constructor 2 called"<<endl;
    // } 

    // Animal(int age,int weight,char* type){
    // this->age=age;
    // this->type=type;
    // this-> weight=weight;
    // cout<<"parameterised Constructor3 called"<<endl;

    // copy constructor
    // Animal(Animal &obj){
    //    this->age=obj.age;
    //    this->weight=obj.weight;
    //    this->type=obj.type;
    //    cout<<"I am inside copy constructor"<<endl; 
    // }

         

    

    // behaviour
    void eat(){
      cout<< "Eating"<<endl;
    }
    void sleep(){
       cout<<"Sleeping"<<endl;
    }
    
    int getWeight(){
     return weight;
    }

    void setWeight(int weight){
     this->weight=weight;
    }

    void print(){
        cout<<this->age<<" "<<this->weight<<" "<<this->type<<endl;
    }
    
    ~Animal(){
        cout<<"I am inside destructor"<<endl;
    }



     
   
};

int main(){
    // object creation

    // static
    // Animal ramesh;
    // ramesh.age=12;
    // ramesh.type="Lion";

    // cout<<"Age of ramesh is:"<<ramesh.age<<endl;;
    // cout<<"type of ramesh is:"<<ramesh.type<<endl;

    // ramesh.eat();
    // ramesh.sleep();
    // // to private member 
    // ramesh.setWeight(101);
    // cout<<"Weight"<<ramesh.getWeight()<<endl;
    // dynamic Memory
    // Animal* Suresh=new Animal;
    // (*Suresh).age=15;
    // (*Suresh).type="billi";

    // // alternate dyamic
    // Suresh->age=17;
    // Suresh->type="baby";

    // Suresh->eat();
    // Suresh->sleep();
    // Animal a(10);
    // Animal* b=new Animal(100,10,"Babber");

    // // object copy
    // Animal c=a;
    // Animal animal1(c);  
    // Animal a;
    // a.age=20;
    // a.setWeight(101);
    // strcpy(a.type,"babber");

    // Animal b=a;
    // cout<<"a ->";
    // a.print();
    // cout<<"b ->";
    // b.print();

    // a.type[0]='G';
    // cout<<"a ->";
    // a.print();

    // cout<<"b ->";
    // b.print();
    cout<<"a obj creation"<<endl;
    Animal a; 
    
    a.age=5;
    
    cout<<"b obj creation"<<endl;
    Animal* b=new Animal();
    b->age=12;
  
    return 0;
} 