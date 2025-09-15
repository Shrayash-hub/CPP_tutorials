#include<iostream>
using namespace std;

class c2;

class c1{
    int val1;
    friend void exchange(c1 & , c2 &); //we are declaring a prototype of the function here and passing refrence of objects of c1 and c2 class to the function
    public:
        void indata(int a){
            val1 = a;
        }

        void display(void){
            cout<< val1 <<endl;
        }
};

class c2{
    int val2;
    friend void exchange(c1 &, c2 &);
    public:
        void indata(int a){
            val2 = a;
        }

        void display(void){
            cout<< val2 <<endl;
        }
};

void exchange(c1 &x, c2 &y){  // this function have access to private member function of both the classes || and also we are using call by refrence as we know copy of the parameters comes to function --> sp it cannot change the value of the original values of object if we used call by value
    int tmp = x.val1;
    x.val1 = y.val2;
    y.val2 = tmp;
}


int main(){
    c1 oc1;
    c2 oc2;

    oc1.indata(34);
    oc2.indata(67);
    exchange(oc1, oc2);

    cout<<"The value of c1 after exchanging becomes: ";
    oc1.display();
    cout<<"The value of c2 after exchanging becomes: ";
    oc2.display();
    
    return 0;
}
