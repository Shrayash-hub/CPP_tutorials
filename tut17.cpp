#include<iostream>
using namespace std;

/*int sum(int a, int b){
    int c= a+b;       ( DEFINING A FUNCTION )
    return c;
}*/


/* FUNCTION PROTOTYPING
1.The function prototype is the template of the function which tells the details of the function e.g(name, parameters) to the compiler.
2.Function prototypes help us to define a function after the function call */

// SYNTEX:  type function-name (arguments );
    int sum(int a, int b); // This gives assurity to program that you will find the function after some time ..watch for it..I had defined it
    
    /*int sum(int,int); --> ACCEPTABLE*/
    /*int sum(int a, b); --> NOT ACCEPTABLE*/
    void g(); //--> ACCEPTABLE
    /* void g(void); --> ACCEPTABLE */ 
    /* g() --> NOT ACCEPTABLE*/
    
int main(){
    int num1, num2;
    cout<<"Enter first number"<<endl;
    cin>>num1;
    cout<<"Enter second number"<<endl;
    cin>>num2;
    // num1 and num2 are "actual parameters"
    cout<<"The sum is "<<sum(num1, num2);
    g();
    // CALLING OF A FUNCTION  we have declared two integer variables “num1” and “num2”, we will take their input at run time. In the end, we called the “sum” function and passed both variables “num1” and “num2” into sum function. “sum” function will perform the addition and returns the value at the same location from where it was called
}

int sum(int a, int b){
// "formal parameter" a and b will be taking values from actual parameters num1  and num2
    int c= a+b;       // If we declace the function after the above part the it with using prototype of that function then it will show us that function was not declared in this scope --> so for that we need to declare prototype--. see line 10 
    return c;
}

void g(){
    cout<<"\nHello world, good morningssss"; 
}