#include<iostream>
using namespace std;
// ******************Function Overloading************************
// basically we can make functions with same name but diffrent task according to the parameters passed to them

int sum(float a, int b){
    cout<<"\nUsing function with 2 arguments"<<endl;
    return a+b;
    }
int sum(int a, int b, int c){
    cout<<"\nUsing function with 3 arguments"<<endl;
    return a+b+c;
}

// Calculate the volume of a cylider
float volume(double r, int h){
    return(3.14 * r * r * h);
}

// Calculate the volume of a cube
int volume(int a){
    return a * a * a;
}

// Calculate the volume of cuboid
int volume(int l , int b , int h){
    return l * b * h;
}

int main(){
    cout<<"The sum of 3 and 6 is "<<sum(3,6)<<endl;
    cout<<"The sum of 3 , 5 and 9 is "<<sum(3,5,9)<<endl;
    cout<<"The volume of Cylinder "<<volume(3,6)<<endl;
    cout<<"The volume of Cuboid "<<volume(3,7,6)<<endl;
    cout<<"The volume of Cube "<<volume(3)<<endl;
    return 0;
}