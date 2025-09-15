/*-------------------------Function pointer and callbacks(function to another function)---------------------------*/
/*
How a function can be passed as a formal arguments to another function
1. syntax:
        return_type function_name(pointer_to_function(other_arguments))
2. Like normal data pointers , a function pointer can be passed as an argumment and cna also be returned from a function
3. Basic example:
       
    #include<iostream>
    void A(){
    cout<<"Hello";
    }
    void B(void *ptr()){  --> function pointer as argument
    ptr();                --> callback function that 'ptr' points to
    }
    int main(){
    B(A);                 --> A is callback function
    }
*/
#include <iostream>
using namespace std;
int main ()
{
int add ( int, int); //function declaration
int sub ( int, int);
int action ( int (*) ( int, int), int, int);  // this function basically takes 3 arguments 1:pointer function(data_type (*) (other_arguments)--> thats how we put a function pointer in the argument while declaring the prototype of the function) 2: two integer numbers
int (*ptrf)( int, int);// pointer to function declaration 
int a,b,value;
char ch;
cout << " passing a function to another function\n";
cout << " enter any two numbers \n";
cin >> a >> b ;
cout << " a -> addition " << endl;
cout << " s -> subtraction " << endl;
cout << " option,please ? \n";
cin >> ch;
if ( ch == a)
ptrf = &add;
else
ptrf = &sub;
cout << " a = " << a << endl;
cout << " b = " << b << endl;
value = action (ptrf,a,b);
cout << " Answer = " << value << endl;
return 0;
}
int add ( int x, int y)
{
int ans;
ans = x+y;
return(ans);
}
int sub ( int x, int y)
{
int ans;
ans = x-y;
return(ans);
}
int action ( int (*ptrf)( int, int), int x, int y)  // data_type function_name(function_pointer,other arguments)
{
int answer;
answer = (*ptrf)(x,y);
return(answer);
}