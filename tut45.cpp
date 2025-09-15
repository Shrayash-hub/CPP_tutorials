/*-----------------------------------Exercise on inheritance------------------------------*/

#include<iostream>
#include<math.h>
using namespace std;
/*
Create 2 classes:
    1. SimpleCalculator - Takes input of 2 numbers using a utility function and performs +, -, *, / and displays the results using another function.
    2. ScientificCalculator - Takes input of 2 numbers using a utility function and performs any four scientific operations of your choice and displays the results using another function.

    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of Inheritance are you using?
    Ans1. Multilevel Inheritance
    Q2. Which mode of Inheritance are you using?
    Ans2. Public Mode
    Q3. Create an object of HybridCalculator and display results of the simple and scientific calculator.
    Q4. How is code reusability implemented?
    Ans3. we reused the operations and Soperations function and also for geting input we reused a function for base class
*/
class SimpleCalculator{
    protected:
        int n1;
        int n2;
        int a,b,c,d;
    public:
        void get_input();
        void operations();
        void result();
};
void SimpleCalculator :: get_input(){         // base class for ScientificCalculator
    cout<<"Enter the value of n1 "<<endl;
    cin>>n1;
    cout<<"Enter the value of n2 "<<endl;
    cin>>n2;
}
void SimpleCalculator :: operations(){
    a=n1+n2;
    b=n1-n2;
    c=n1/n2;
    d=n1*n2;
}
void SimpleCalculator :: result(){
    operations();
    cout<<"Sum of n1 and n2 "<<a<<endl;
    cout<<"Diffrence of n1 and n2 "<<b<<endl;
    cout<<"Product of n1 and n2 "<<d<<endl;
    cout<<"Division of n1 and n2 "<<c<<endl;
}
class ScientificCalculator: public SimpleCalculator{ // base class for HybridCalculator
protected: 
    float e, f, g, h;

public:
    void Soperations()
    {
        e = pow(n1, n2);
        f = sin(n1 + n2);
        g = cos(n1 + n2);
        h = tan(n1 + n2);
    }
    void Sresult()
    {
        Soperations();
        cout << "Value of n1^n2 is " << e << endl;
        cout << "Value of sin of n1+n2 " << f << endl;
        cout << "Value of cos of n1+n2 " << g << endl;
        cout << "Value of tan of n1+n2 " << h << endl;
    }
};
class HybridCalculator: public ScientificCalculator{
    public:                              // protected --> a,b,c,d,e,f
    void final_result(){                 // public --> all the functions of both above classes, as we have inherited publically
        get_input();
        result();
        Sresult();
    }
};
int main(){
    HybridCalculator A;
    A.final_result();
    return 0;
}