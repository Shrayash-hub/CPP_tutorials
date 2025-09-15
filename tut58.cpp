/*-------------------Polymorphism in C++---------------*/
/*
1. Poly: several , morphism: forms
2. there are two types of polymorphism 
   2.1 Compile Time polymorphism : Early binding -> during compilation time compiler determines which function is used based on parameters or return type i.e it is already known that which function will run 
        2.1.1  Function overloading
        2.1.2  Operators overloading
   2.2 Run Time polymorphism : The compiler dosn't know already what will happen at runtime , it is slow because function call is decided at run time 
        2.2.1  Virtual function : function that is in parent class but redefined in child class with virtual keyword
*/
//demonstration of static binding
#include <iostream>
using namespace std;
class square // base class
{
protected:
    int x;

public:
    void getdata();
    void display();
    int area();
};
class rectangle : public square  // derived class
{
protected:
    int y;

public:
    void getdata(); // method name are same as in base class
    void display();
    int area();
};
void square::getdata()
{
    cout << " enter the value of side x ? \n";
    cin >> x;
}
void square::display()
{
    cout << " value of x = y = " << x << endl;
    cout << " Area of the square = " << area();
    cout << endl;
}
int square ::area()
{
    int temp = x * x;
    return (temp);
}
void rectangle ::getdata()
{
    cout << " enter the value of sides x and y ? \n";
    cin >> x >> y;
}
void rectangle::display()
{
    cout << " value of x = " << x << " and y = " << y << endl;
    cout << " Area of the rectangle = " << area();
    cout << endl;
}
int rectangle ::area()
{
    int temp = x * y;
    return (temp);
}
int main()
{
    square sqobj;
    rectangle rectobj;
    square *ptr; // pointer of base class 
    ptr = &sqobj; // pointer of base class can point the object of base class and also the object of derived class
    ptr = &rectobj;
    ptr->getdata(); 
    /* 
    this will gonna class the methods of base class because base class pointer can only access the base class methods and do not have access to the data member of derived class because the member functions of the base class and the derived class are declared non-virtual and C++ compiler takes by default only a static binding.
    */
    ptr->area();
    ptr->display();
    return 0;
}