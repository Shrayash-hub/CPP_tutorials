/*-------------------------Inheritance------------------------------*/
// syntex for derived class
/* 

class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
{
    class members/methods/etc.....
}

*/
/*-------------visibility mode-------------
--> Its basically how you want to inherit the methods of base class to derived class
1. Default visibility mode is private
2. public visibility mode: Public members of the base class becomes Public members of the derived class
3. private visibility mode: Public members of the base class become private members of the derived class
4. Private members of base class are never inherited  */
#include<iostream>
using namespace std;

// Base class
class Employee{
    public:   // only public data members are going to be inherited
        int id;
        float salary;
        Employee(int intId){
            id=intId;
            salary=34.0;
            cout<<"parameterized constructor of employee class is called"<<endl;
        }
       Employee(){
        cout<<"default constructor of employee class is called"<<endl;
       };  // default constructor which is also going to be inherited so if we make a object of programmer class with zero argument then this default constructor is going to be called
};

// Derived class
class Programmer : private Employee{
    public:
    int languageCode;
    Programmer(int inpId){
        id =inpId;
        languageCode =9;
    }
    Programmer() : Employee() {} // Default constructor --> we have to call the default constructor of base class explicitily 

    void getdata(){
        cout<<id<<endl;
    }
};

int main(){
    Employee shrey(1),ishvit(2);
    cout<<shrey.salary<<endl;
    cout<<ishvit.salary<<endl;
    Programmer skillF(1);
    Programmer a;  // this will go to programmer class and ask for default constructor--> that class will transfer it default constructor of base class
    cout<<skillF.languageCode;
   // cout<<skillF.id<<endl;
    return 0;
}
