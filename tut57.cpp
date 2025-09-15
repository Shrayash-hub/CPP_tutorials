/*----------------------------this pointer--------------------------*/
/*
1. It is a implicit pointer. 
2. 'this' pointer points to the object which calls the member function
3. this unique pointer is automatically passed to a member function when it is called. The pointer this act as implicit argument to all the member function.
4. this pointer can be used to return a reference to the invoking object. ye vali statement is used where we have to compare two or more objects and return the function invoking object.
5. It is mostly used when we will overload the class variable using member function
*/
#include<iostream>
using namespace std;

class A{
    int a; // class variable
    public:
        // A & setData(int a){  --> this is the syntex  return value = class_name & , then function_name
        void setData(int a){
            this->a=a;  // agr ye this ni lagatey toh compiler confuse ho jata ki a=a? yo ka h?
            // return *this
        }
        void getData(){
            cout<<"The value of a is "<<a<<endl;
        }
};
int main(){
    A a;
    a.setData(4);
    a.getData();
    // a.setData(4).getData(); --> a.setData(4) object return kr rha h so explicitly call kr sktey getData ko
    return 0;
}