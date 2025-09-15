/*----------------------------Destructor-------------------------*/
// destructor niether takes argument nor have any return value
// it atomatically calls when the scope of object ends i.e every time the object has been destroyed this destructor will run.
#include<iostream>
using namespace std;
int count=0;  // global variable 
class num{
    public:
    num(){ //constructor declaration
        count++;
        cout<<"This is the time when constructor is called for object number"<<count<<endl;
    }
    ~num(){ // thats how we declare the destructor '~ class_name' 
        cout<<"This is the time when destructor is called for object number"<<count<<endl;
        count--;
    }
};

int main(){
    cout<<" We are inside our main function "<<endl;
    cout<<"Creating first object n1"<<endl;
    num n1; // scope of object n1 starts here --> constructor is called
    {  
        cout<<"Entering this block "<<endl;
        cout<<" Creating 2 more objects "<<endl;
        num n2,n3;  // scope of objects n2 and n3 starts here --> constructor is called
        cout<<"Exiting this block"<<endl;
    }  // scope of n2 and n3 ends here --> desturctor is called
    cout<<"Back to main"<<endl;
    return 0;
}  // scope of object n1 ends here --> destructor called for n1