#include<iostream>
using namespace std;

int main(){
    int marks[] ={23, 45, 56, 89};
    int mathMarks[4];
    mathMarks[0] = 2278;
    mathMarks[1] = 738;
    mathMarks[2] = 378;
    mathMarks[3] = 578;

    cout<<"These are math marks"<<endl;

    cout<<mathMarks[0]<<endl;    
    cout<<mathMarks[1]<<endl;    
    cout<<mathMarks[2]<<endl;    
    cout<<mathMarks[3]<<endl;  

    cout<<"These are marks"<<endl;
    // cout<<marks[0]<<endl;  
    // cout<<marks[1]<<endl;  
    // cout<<marks[2]<<endl;  
    // cout<<marks[3]<<endl;  

    /* printing content of array with help of loops */
    // using for loop
    // for (int i = 0; i < 4; i++)
    // {
    //     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
    // }

    // using while loop
    // int i=0;
    // while(i<4){
    //     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
    //     i++; 
    // }

    // using do-while loop
    // int i=0;
    // do{
    //     cout<<"The value of marks "<<i<<" is "<<mathMarks[i]<<endl;
    //     i++;
    // }while(i<4);


    // pointers and arrays
    int* p = marks;
    
    cout<<"The value of marks [0] is  "<<*p<<endl;
    cout<<"The value of marks [1] is  "<<*(p+1)<<endl;
    cout<<"The value of marks [2] is  "<<*(p+2)<<endl;
    cout<<"The value of marks [3] is  "<<*(p+3)<<endl;

    // Pointer arithmatic  { address_new (p+i) = address_current (p) + i* size of dataType }
    // when we add a constant to a pointer then it solves by this above arithmatic
    cout<<marks<<endl;
    int* d= p+1;
    cout<<d-p<<endl;
    cout<<sizeof(d)<<endl;
    cout<<(marks+1)-marks<<endl;
    cout<<(marks+4)-marks<<endl;


    cout<<"\nUpar vali chezz loop se"<<endl;
    for(int i=0;i<4;i++){
    cout<<"The value at marks ["<<i<<"] is "<<*(marks+i)<<endl;
    }
    return 0;
}