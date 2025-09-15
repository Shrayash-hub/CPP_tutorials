/*----------------------------------Virtual Functions---------------------------------*/
/*
1. Why we need virtual functions?
   An essential requirment of polymorphism is therefore the ability to refer to objects without any regard to their classes. 
   --> This necessitates the use of the use of a single variable pointer to refer the the objects of diffrent classes
   --> We use base class pointer to refer all the objects of derived classes , but even it is made to contain the address derived classes
   --> compiler simply ignores the content of the pointer and choose the member fucntion that matches the type of pointer
   --> Thats why we use virtual functions to acheive polymorphism

2. How virtual function works?
   When we use the same function name in both the base and derived class , the function in base class is declared as virtual using the keyword virtual
   --> when a function is made virtual, C++ determines which function to use at run time based on the type of object pointed to base pointer ,rather than the type of pointer
*/




#include<iostream>
using namespace std;

class BaseClass{
    public:
        int var_base=1;
        virtual void display(){
            cout<<"1 Display Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
        int var_derived =2;
        void display(){
            cout<<"2 Displaying base class variable var_base "<<var_base<<endl;
            cout<<"2 Displaying derived class variable var_derived "<<var_derived<<endl;

        }
};

int main(){
    BaseClass * base_class_pointer;
    BaseClass obj_base;
    DerivedClass obj_derived;

    base_class_pointer = &obj_derived;
    base_class_pointer->display();
    return 0;
}