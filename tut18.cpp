#include<iostream>
using namespace std;


int sum(int a, int b){
    int c = a +b ;
    return c;
}
void swap(int a , int b){ // temp  a  b
    int temp = a;        //  4    4  5
    a = b;               //  4    5  5
    b = temp;            //  4    5  4
}

// Call by refrence using pointers
void swapPointer(int* a, int* b){
    int temp = *a;  
    *a = *b;
    *b = temp;
}

// Call by refrence using Refrence variable
int & swapRefrenceVar(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
    return a; // This will return a refrence variable a
}

int main(){
    int x=4 , y=5;
    // cout<<"The sum of 4 and 5 is"<<sum(4,5);
    cout<<"The value of a is "<<x<<" and the value of b is "<<y<<endl;
    
    // swap(x,y);  -->  This function will not be able to swap the values here because only the value of actual parameters is "x" and "y" is copied and going to formal parameters , and there will be no change in values of x and y in main function scope.

// Call by refrence using pointers

    // swapPointer(&x , &y); --> This function will swap the values of x and y as we are using address of the variables to swap
    
    // swapRefrenceVar(x , y); --> This function will swap the values as we were using refrence variable , who points towards the values of a and b in the memory

    swapRefrenceVar(x,y)= 766;
    
    cout<<"The value of a is "<<x<<" and the value of b is "<<y;
    return 0;
}