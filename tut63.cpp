/*---------------------------------Formatted console I/O operation--------------------------------*/
/*
There are three type of formated console I/O operations
1. ios class function and flags
2. manipulators
3. user defined functions
*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main(){
    /* width() --> for definig width of a field necessary for the output of item.
    --> cout.width(w)
    this adjust the width for one item only
    */
    cout.width(5);
    cout<<543;
    cout.width(5); // for each item we have to define width again
    cout<<12;
    

    /* precision()--> to adjust the no. of digit after decimal in floating point number 
    --> cout.precision(d)
    --> unlike width() , precision() retains the setting in effect until it is reset
    */
   cout.precision(3);
   cout<<endl<<1.467374; // rounds of to the nearest decimal
   cout<<endl<<1.40000<<endl;// also eliminates trailing zeros
   

   /* filling and padding : fill() --> used to fill the unused position by any desired character
   --> cout.fill(ch);
   --> fill() stays in effect till we change it
   */
  cout.fill('*');
  cout.width(10);
  cout<<"shrey"<<endl;
  int a=456;
  cout.width(10);
  cout<<a<<endl;
  

  /*Formating flags , bit feilds and setf()
   --> cout.setf(agr1,agr2);
     --> arg1 = one of the formating flags defined in class ios
     --> arg2 = bit feild specifies the format flags which are mutually exclusive
   
   format required                 flag arg1                flag agr2

   left justified output           ios::left                ios:: adjustfield
   right justified output          ios::right               ios:: adjustfeild
   padding after sign or base      ios::internal            ios:: adjustfeild
   indicator(like +###2)

   scientific notation             ios::scientific          ios::floatfield
   fixed point notation            ios::fixed               ios::floatfield

   decimal base                    ios::dec                 ios::basefield
   hex base                        ios::hex                 ios::basefield
   octal base                      ios::oct                 ios::basefield
  */
 
 cout.fill('*');
 cout.precision(3);
 cout.setf(ios::internal,ios::adjustfield);
 cout.setf(ios::scientific,ios::adjustfield);
 cout.width(15);
 cout<<-12.34567<<endl;
 

 /* Displaying trailing zeros and plus sign --> flags without bitfield

    flag                            meaning
 ios::showbase                 use base indicator on output
 ios::showpos                  print + before positive number
 ios::showpoint                show trailing decimal point and zeros
 ios::uppercase                use uppercase letters for hex output
 ios::unitbuf                  flush all streams after insertion
 ios::stdio                    flush stdout and stderx after insertion
 ios::skipus                   flush all streams after insertion

*/
cout.fill('*');
cout.setf(ios::left,ios::adjustfield);
cout.width(10);
cout<<"VALUE";

cout.setf(ios::right,ios::adjustfield);
cout.widen(15);
cout<< "SQRT OF VALUE"<<endl;

cout.fill('.');
cout.precision(4);
cout.setf(ios::showpoint);
cout.setf(ios::showpos);
cout.setf(ios::fixed,ios::floatfield);

for(int n=1; n<=10; n++){
    cout.setf(ios::internal,ios::adjustfield);
    cout.width(5);
    cout<<n;

    cout.setf(ios::right,ios::adjustfield);
    cout.width(20);
    cout<<sqrt(n)<<endl;

}
//floatfield changed
cout.setf(ios::scientific,ios::floatfield);
cout<<endl<<"sqrt(100) = "<<sqrt(100)<<endl;

/*Managing output with manipulators --> iomanip provides

Manipulators                 Meaning                   Equivalent to ios function

setw(int w)               set field width                      width()
setprecision(int d)       decimal places for float            precision()
setfill(int c)            set the fill character to c           fill()
setiosflag(long f)        set the format flag                   setf()
resetiosflag(long f)      unset the format flag                unsetf()
endl                    add newline char and flushes strem       \n

*/

cout<<setw(10)<<setiosflags(ios::left)<<12345<<endl; // thats how we can use more than one manipulators together by concatinating them in series

/*
--> ios functions and manipulators ko sath me bhi use kr sktey h!!
--> major diffrence between the manipulators and ios function is there way of implementation
-->ios member function returns the previous format state which can be used later
  like
   |
   V 
*/
cout.precision(2); // previous state
int p=cout.precision(4); // current state
// p will hold the previous state that is 2
cout.precision(p);
cout<<1.23456<<endl;

return 0;
}