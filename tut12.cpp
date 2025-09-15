#include<iostream>
using namespace std;

int main(){
    //   what is a pointer? ----> Data type which holds the adress of other data types 
    int a=3;
    int* b;
    b = &a;

    // & ---> (Adress of) Operator
    cout<<"The adress of a is "<<&a<<endl;
    cout<<"The adress of b is "<<b<<endl;

    // * ---> (Value at) Dereference operator
    cout<<"The value at address b is "<<*b<<endl;

    return 0;

    // Pointer to  pointer
    int** c = &b;
    cout<<"The address of b is "<<&b<<endl;
    cout<<"The address of b is"<<c<<endl;
    cout<<"The value at address c is"<<*c<<endl;
    cout<<"The value at address value_at(value_at(c)) is "<<**c<<endl;
    }