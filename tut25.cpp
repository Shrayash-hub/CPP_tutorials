// Static data member and static functions in the classes
// --> shared by all the objects

#include<iostream>
using namespace std;

class Employee {
    int id;
    static int count;  // we need to declare it inside the class

public:
    void setData(void){
        cout<< " Enter the id" << endl;
        cin>> id;
        count ++;
    }
    void getdata(void){
        cout<< "The id of the employee is " << id << " and this is emoployee number " << count << endl;
    }

    static void getcount(void){   // static function can have access of only static variables
        // cout<<id; This will through an error 
        cout<<"The value of count is "<<count<<endl;
    }
};

int Employee :: count=1000;  // static data members can only be accessed through scope resoluton operator

// count is the static data member and we need to write it like that to access it directly in main function(beyond its scope)

// default value of the static data member is "0" but we can set or initialize here only

int main(){
    Employee harry, rohan, lovish;
    // static data member is shared between all the 3 object or we can say there is only a single copy of the data member which is shared between all the objects of the class.

    harry.setData(); // this will set the value of count 1000+1 = 1001
    harry.getdata();
    Employee::getcount(); // There is no need to declare a object to call a static data member function it can be called only using the name of class

    lovish.setData();  // this will set the value of count 1001+1 = 1002
    lovish.getdata();
    Employee::getcount();

    rohan.setData();   // this will set the value of count 1002+1 = 1003  ; by this we can see that count is being shared by the all the object it is not starting again with 1000
    rohan.getdata();
    Employee::getcount();
}

