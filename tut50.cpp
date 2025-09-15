#include<iostream>
using namespace std;
/*
Case1:
class B: public A{
  // Order of execution of constructor -> first A() then B()
};

Case2:
class A: public B, public C{
    // Order of execution of constructor -> B() then C() and A()
};

Case3:
class A: public B, virtual  public C{
    // Order of execution of constructor -> C() then B() then A()
};
*/

class Base1{
    int data1;
    public:
        Base1(int i){   // constructor for base class 1
            data1=i;
            cout<<"Base1 class constructor called"<<endl;
        }
        void printDataBase1(void){
            cout<<"The value of data1 is "<<data1<<endl;
        }
};

class Base2{
    int data2;
    public:
        Base2(int i){   // constructor for base class 2
            data2=i;
            cout<< "Base2 class constructor called"<<endl;
        }
        void printDataBase2(void){
            cout<<"The value of data2 is "<<data2<<endl;
        }
};
class Derieved: public Base2, public Base1{   // both the classes are publically inherited in the derived class, so the constructor of base2 class is called then of base1 then finally the constructor of derived class will be called --> mtlb iski odering matter kregi
    int derived1,derived2;
    public:
    /* special syntex where constructor received the entire list of values as its arguments and passes them to the base constructors in the order in which they are declared in derived class. 
        
        Derived-Constructor (arg1,agr2,agr3.....) : base1-constructor(agr1,agr2), base2-constructor(agr3,agr4)..{ --> iski ordering matter ni krti
        
        
        } 
        --> header line of derived-constructor function contains two parts provides the declaration of the arguments that are passed to the derived constructor and the second part list the function calls to the base constructors
    */
        Derieved(int a,int b,int c,int d) : Base2(b) ,Base1(a){  
            derived1=c;
            derived2=d;
            cout<< "Derived class constructor called"<<endl;
        }
        void printDataDerived(void){
            cout<< "The value of derived1 is "<< derived1<<endl;
            cout<< "The value of derived2 is "<< derived2 <<endl;
        }
};  


int main(){
    Derieved harry(1,2,3,4);
    harry.printDataBase1();
    harry.printDataBase2();
    harry.printDataDerived();
    return 0;
}