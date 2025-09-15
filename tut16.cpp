#include<iostream>
using namespace std;

int main(){
    //             ENUMS   --> user defined datatypes which consists of named constants, to make program more readable
    enum Meal{ 
        breakfast,
        lunch,
        dinner,
    };   
    
    // value allocated to , breakfast= 0 , lunch=1 , dinner= 2
    cout<<breakfast<<endl;
    cout<<lunch<<endl;
    cout<<dinner<<endl;

    Meal m1 = lunch;
    cout<<(m1==2);
    
    // cout<<breakfast;
    // cout<<lunch;
    // cout<<dinner; 
           
    
    return 0; 

}