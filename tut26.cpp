#include<iostream>
using namespace std;

class Complex{
    int a;
    int b;

    public:

    void setdata(int v1, int v2){  // so this basically sets the value of a and b , values which are passed to setdata as arguments
        a = v1;
        b = v2;
    }
    void  setDataBysum(Complex o1, Complex o2){  // here we are passing the objects as the argument
        a = o1.a + o2.a; //this will add the value of a for object o1 and value of a for object o2
        b = o1.b + o2.b; //this will add the value of b for object o1 and value of b for object o2
        }
    
    void printNumber(){
        cout<<"Your complex number is "<<a<<" + "<<b<<"i"<<endl;
    }
};

int main(){
    Complex c1, c2 , c3;
    c1.setdata(1,2);
    c1.printNumber();

    c2.setdata(3,4);
    c2.printNumber();

    c3.setDataBysum(c1,c2);   // o1=c1 and o2=c2
    c3.printNumber();


    return 0;
}