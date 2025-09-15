/*-------------------------------------Ambiguity resolution in inheritance------------------------------------*/
#include<iostream>
using namespace std;
class Base1{
    public:
        void greet(){
            cout<<"How are you? "<<endl;
        }
};
class Base2{
    public:
        void greet(){
            cout<<"Kaise ho? "<<endl;
        }
};
class derived: public Base1,public Base2{   // both base1 and base2 greet function is inherited, that creats ambiguity
    int a;
    public:
        void greet(){  // this greet function will override the greet function of base class
            Base1:: greet();  // this will tell us that if greet function is called by making object of derived class then go for greet of base 1
        }
};
class B{
    public:
        void say(){
            cout<<"Hello world"<<endl;
        }
};

class D: public B{
    int a;
    // D's new say() method will override base class's say() method
    public:
        void say()
        {
            cout << "Hello my beautiful people" << endl;
        }
};

int main(){
    Base1 base1obj;
    base1obj.greet();
    Base2 base2obj;
    base2obj.greet();
    derived d;
    d.greet(); // compiler will ask ki konsi vali base class k greet function ko call kru
    D shrey;
    shrey.say(); // By default say of derived class will override the say of base class 
    shrey.B::say(); // but if we want to call the say of favourable class then we can use scope resolution operator
    shrey.D::say(); // object_name.class_name::method_name

    return 0;
}