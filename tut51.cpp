/*-----------------------------Initialization list in Constructors------------------------------------*/
#include<iostream>
using namespace std;
/*
Syntax for initialiation list in constructor:
constructor(argument-list): initialization-section
{
    assigment + other code;
}

*/

class Test{
    int a;
    int b;
    public:
        //Test(int i,int j): a(i),b(j) {
        //Test(int i,int j): a(i),b(i+j) {
        //Test(int i,int j): a(i),b(2 * j) {
        //Test(int i,int j): b(j),a(b + i) { --> Red flag this will create problems because a will be initialized first so a k pass value hi ni hogi b ki
        Test(int i,int j): a(i),b(a + j) {
        cout<< "Constructor Executed"<<endl;
        cout<< "Value of a is "<<a<<endl;
        cout<< "Value of b is "<<b<<endl;
        }
};
int main(){
    Test t(4,6);
    return 0;
}