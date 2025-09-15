// Creating a function (Make it a freind function) which takes 2 point objects and computes the distance between them

#include<iostream>
#include<math.h>
using namespace std;
class Point{
    int x,y;
    friend int Distance(Point,Point); // prototype declare krna padta h friend keyword k sath
    public: 
        void setNumber(int n1,int n2){
            x=n1;
            y=n2;
        }
        

};
int Distance(Point a,Point b){
            cout<<"Distance between these two point is "<<pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5)<<endl; // dekho ye directly member function ni access kr rha a.x,b.y : object k through excess kr rha h!!
        }
int main(){
    Point a,b;
    a.setNumber(2,3);
    b.setNumber(4,9);
    Distance(a,b); // friend function ko call krney k liye kisi object ki need ne hoti h!!
    return 0;
}