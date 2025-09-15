#include<iostream>
using namespace std;

inline int product(int a, int b){  // inline function basically reduce the time complexity by directly putting the function at the place of calling.
// it is recommended to to use the inline funcion when function working is small.


    // Not recommended to use below lines (static variable) with inline functions
    // static int c = 0; --> This line executes only once
    // c = c + 1; --> Next time this function will run , the value if c will be retained 
    return a*b;
}


float moneyReceived(int currentMoney , float Factor=1.04){   // here Factor is default argument as default value of Factor is 1.04
    return currentMoney * Factor;
}

// int strlen(const char*p){ }  --> const is used so that value of parameter cannot be changed inside the function

int main(){
    // int a, b;
    // cout<<"Enter the value of a and b";
    // cin>>a>>b;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // return 0;

    int money =100000;
    cout<<"If you have "<<money<<" Rs in your bank account, you will receive "<<moneyReceived(money)<<" Rs after 1 year"<<endl;  // here we have passed only 1 argument so function will take default value of Factor
    cout<<"for VIP: If you have "<<money<<" Rs in your bank account, you will receive "<<moneyReceived(money, 1.1)<<" Rs after 1 year"<<endl; // here we were declaring two arguments as so new value of Factor will override the default value of Factor
    
} 