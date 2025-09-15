/*-----------------------Pointers to derived class----------------------*/
/*
1. Pointers to object of base class are type compatible with the pointers to object of derived class
2. B: base class
   D: derived class
   then pointer declared as pointer to B can alsp be a pointer to D
3. B *cptr; --> pointer to class b type variable
   B b; --> object of base class
   D d; --> object of derived class
   cptr = &b;
   cptr = &d; can point to both , object of base class as well as object of derived class
4. But there is a problem in accesing the member function of derived class using the pointer of base class
   i.e base class k pointer se derived class k data member ko invoke ni kr sktey h! uskey liye derived class k pointer ko banana padhega
*/
#include<iostream>
using namespace std;

class BaseClass{
    public:
        int var_base;
        void display(){
            cout<<"Displaying base class variable var_base "<<var_base<<endl;
        }
};
class DerivedClass : public BaseClass{
    public:
        int var_derived;
        void display(){
            cout<<"Displaying derived class variable var_derived "<<var_derived<<endl;
        }
};
int main(){
    BaseClass *base_class_pointer;
    BaseClass objbase;
    DerivedClass objderived;
    base_class_pointer = &objbase;
    base_class_pointer = &objderived;
    base_class_pointer ->var_base = 34;
    base_class_pointer->display(); // this will call the display of base class even if this pointer is pointing toward the object of derived class
    
    //base_class_pointer-> var_derived; this will give an error because we are trying to access the data member of derived class using the pointer of base class
    DerivedClass *derived_class_pointer;
    derived_class_pointer =&objderived;
    //derived_class_pointer = &objbase; --> pointer of derived class cannot point to the object of base class so this will throw and error 

    derived_class_pointer ->var_base = 456; // derived class pointer can access the both member function of base clas as well as member function of derived class
    base_class_pointer->display();

    derived_class_pointer -> var_derived =345;
    derived_class_pointer-> display(); // this will call the display of derived class

    // We can typecast base class pointer to derived class and the it will be able to call the function of derived class
    ((DerivedClass *)base_class_pointer)->display();
    return 0;
}