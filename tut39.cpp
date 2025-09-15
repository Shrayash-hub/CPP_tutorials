/*----------------------------------COPY CONSTRUCTOR------------------------------------------*/

#include<iostream>
using namespace std;

class Number{
    int a;
    public:
    Number(){
        a=0;
    }

    // When no copy constructor is found, compiler supplies its own copy constructor
    Number(Number &obj){   //here we pass argument as the refrence of obejct jiski hmey copy banani h!! 
        cout<<" copy constructor is called "<<endl;
        a=obj.a;  // a will be equal to us object ka a jissey as a argument pass kiya gya h!!
    }
    
    Number(int x){
        a=x;
    }
    
    void displayNum(){
        cout<<" The object Number is "<<a<<endl;
    }
};
int main(){
    Number x,y,z(32),z1;
    x.displayNum();
    y.displayNum();
    z.displayNum();

    z1 =z;          // copy constructor will not be invoked because z1 is already created before
    z1.displayNum();

    Number z2 =z; // copy constructor will be invoked because z2 is created and allocated(z) at the same time 
    z2.displayNum();

    Number z3(z); // copy constructor tabhi invoke hoga jab object creation aur object allocation same time pe hogi . so this time also copy constructor will be invoked 
    z3.displayNum();

    // agr copy constructor hta bhi do toh tab bhi output same hi ayega coz compiler have its own copy constructor for every class
    return 0;
}