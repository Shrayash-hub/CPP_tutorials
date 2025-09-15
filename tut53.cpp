/*-----------------------------------Pointer to function--------------------------------*/
/*
1. used to refer a function 
2. we can allow a C++ program to select a function dynamically at run-time
3. function is passed to pointer
4. a pointer to function cannot be derefrenced
5. C++ provides two types of function pointers
   5.1 Function pointer that points to static member function
   5.2 Funtion pointer that points to non static member function -> requires hidden argument
6. Syntex :
        data_type (*function_name)();
    OR  
        return_type (* variables) ( list of parameters);
*/
//pointers to functions
#include <iostream>
using namespace std;
int main ()
{
int average ( int, int, int); //function declaration
int a,b,c,avg;
int (*ptrf)( int, int, int);// pointer to function declaration
ptrf = &average; //after the declaration of pointer to a function , the address of the function must be assigned to a pointer
cout << "enter three numbers \n";
cin >> a >> b >> c;
avg = (*ptrf)(a,b,c); // function calling using pointer or derefrencing the pointer
cout << " a = "<< a << endl;
cout << " b = " << b << endl;
cout << " c = " << c << endl;
cout << " Average = " << avg << endl;
return 0;
}
int average ( int x, int y,int z){
int temp;
temp = (x+y+z)/3.0;
return(temp);
}