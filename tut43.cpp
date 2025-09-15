#include<iostream>
using namespace std;

/*


Base class Visibility                    Derived class visibility

                        Publically derived   Privately derived   Protected derived
Private                   Not inherited        Not inherited        Not inherited 
Protected                   Protected           Private              Protected
Public                       Public             Private              Protected


*/
class Base{
    protected: // protected mode it is only accesseble by member function of this class and immediate derived class and also can be inherited in immediate class
        int a; 
    private:
        int b;
};

class Derived: protected Base{
    void acccess(){
        a=10;
    }  //as we have derived in protected mode so we have access of protected member in this class but not directly. 
};

int main(){
    Base b;
    Derived d;
    // cout<<d.a; // Will not work since a is protected in both base as well as derived class.
    return 0;
}

