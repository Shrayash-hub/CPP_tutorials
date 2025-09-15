/* ----------------------------------------ARRAY OF OBJECTS--------------------------------------*/

#include<iostream>
using namespace std;

class employee{
    int salary;
    int id;
    public:
        void setid(void){
            cout<<"Enter the value of id: ";
            cin>>id;
        }
        void getid(){
            cout<<"Id of this employee is: "<<id<<endl;
        }
};

int main(){
    // employee gaurav , shrey , ishvit , lovish;
    // lovish.setid();
    // lovish.getid();

    employee fb[4]; // here we can make the objects manually also but what if we want to many employees , so we have to use array of objects
    for(int i=0; i<4; i++){
        fb[i].setid();
        fb[i].getid();
    }
    return 0;
}