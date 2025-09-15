/*---------------------------MultiLevel Inheritance----------------------------*/
#include<iostream>
using namespace std;

class Student{    // Base class for Exam
    protected:
        int roll_no;
    public:
        void set_roll_number(int);
        void get_roll_number(void);
};
void Student ::set_roll_number(int r){
    roll_no=r;
}
void Student ::get_roll_number(void){
    cout<<"The roll number is "<<roll_no<<endl;
}

class Exam : public Student{   // inherited for student class publically so roll_no is inherited in protected section and set_roll_number ,get_roll_nubmber inherited in public section of this class ;and also a base class for Result
    protected:
        float maths;
        float physics;
    public:
        void set_marks(float,float); 
        void get_marks(void);
};
void Exam :: set_marks(float m1,float m2){  
    maths=m1;
    physics=m2;
}
void Exam :: get_marks(void){
    cout<< "The marks obtained in maths is "<<maths<<endl;
    cout<< "The marks obtained in Physics is "<<physics<<endl;
}

class Result : public Exam{ // inherited from Exam publically so its have access to protected and public members of exam and student class i,e roll_no,maths,physics,set_roll_number,get_roll_number ,set_marks and get_marks also
    float perecentage;
    public:
        void display_result(){
            get_roll_number();  // as its access to student class also
            get_marks();
            cout<< "Your result is "<< (maths+physics)/2<<" % "<<endl;
        }
};
int main(){
    Result shrey; // we can call the accessed methods directly by making the object of final inherited class
    shrey.set_roll_number(1);
    //cout<shrey.roll_no; --> as it is inherited in protected part only
    shrey.set_marks(92,90);
    shrey.display_result();
    return 0;
}