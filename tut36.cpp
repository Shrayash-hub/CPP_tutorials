// Constructor overloading
/* One class can have multiple constructor who diffrentiate in number of arguments*/
#include<iostream>
using namespace std;
class Complex{
    int x,y;
    public:
    Complex(){
        x=0;
        y=0;
    }

    Complex(int a,int b){
        x=a;
        y=b;
    }
    Complex(int a){
        x=a;
        y=0;
    }

    void PrintNum(){
        cout<<"Your number is "<< x << " + "<< y <<" i "<<endl;
    }
};
int main(){
    Complex C1(4,6);
    C1.PrintNum();

    Complex c2(5);
    c2.PrintNum();

    Complex c3;
    c3.PrintNum();
    return 0;
}