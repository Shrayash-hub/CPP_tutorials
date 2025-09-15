#include<iostream>
using namespace std;

// Forward Declaration
class Complex;

class Calculator{
    public:
        int sumRealNumber(Complex,Complex); // so here we are declaring the prototype of the function because if we declare the whole function here then it will ask that where is complex class and how i know that complex class have 2 objects
        
        /* 
        --> so this will give an error
        int sumRealNumber(Complex o1, Complex o2)
        {
            return (o1.a + o2.a);
        }
        */

        int sumimagNumber(Complex,Complex);  
};

class Complex{
    int a,b;
    friend int Calculator:: sumRealNumber(Complex,Complex);
    friend int Calculator:: sumimagNumber(Complex,Complex); // defining that these to functions are freind of this class Complex
    friend Calculator; // or we can declare the whole class as the freind class
    public:
        void setNumber(int n1, int n2){
            a = n1;
            b = n2;
        }

        void printNumber(){
            cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
        }
};
int Calculator::sumRealNumber(Complex o1,Complex o2){   
    return (o1.a + o2.a);
}
int Calculator::sumimagNumber(Complex o1,Complex o2){
    return (o1.b + o2.b);
}

int main(){
    Complex o1, o2;
    o1.setNumber(1, 4);
    o2.setNumber(5, 7);
    Calculator calc; // declaring the object as we can access the methods of class through objects only
    int res = calc.sumRealNumber(o1, o2);
    cout << "The sum of real part of o1 and o2 is " << res << endl;
    int resc = calc.sumimagNumber(o1, o2);
    cout << "The sum of complex part of o1 and o2 is " << resc << endl;
    return 0;
    
    return 0;
} 