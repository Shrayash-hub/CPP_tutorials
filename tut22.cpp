#include<iostream>
using namespace std;

class Employee{
    private:
    int a, b, c; // if the data members are not static then every object has an individual copy of the data member and it is not shared.
    public:
    int d,e;
    void setData(int a1, int b1, int c1);
    void getData(){
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c<<endl;
        cout<<"The value of d is "<<d<<endl;
        cout<<"The value of e is "<<e<<endl;
    }   
};

void Employee :: setData(int a1, int b1, int c1){
    a = a1;
    b = b1;
    c = c1;
}
int main(){
    Employee shrey;
    // shrey.a --> This is going to throw and error as a is in private scope

    shrey.d=34;
    shrey.e=89;
    shrey.setData(1,2,4); // This sets the values of private variable 
    shrey.getData(); // This member function also has access to those private variable ..so the scope of both the functions becomes same 
    return 0;
}