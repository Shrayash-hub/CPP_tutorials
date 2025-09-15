/*-------------------------------Pointers to Object---------------------------------*/
/*
Pointer can also point to an objects created by a class or we can say that it can also store the address of the object
1. for example  complex A where complex is class and A is an object , we can define a pointer "C_ptr" of type complex "complex *C_ptr"
2. Object pointers are useful in creating objects at run time
3. can also be used to access the public member of an object
*/
#include<iostream>
using namespace std;


class complex{
    int real, imaginary;
    public:
        void setData(int a,int b){
            real=a;
            imaginary=b;
        }
        void getData(){
            cout<<"The real part is "<<real<<endl;
            cout<<"The imaginary part is "<<imaginary<<endl;
        }
};
int main(){
    /*we can refer to a member function of complex class in 2 ways
    1. using dot operator : A.getData()
    2. using arrow operator : ptr->getData();
    3. using derefrencing pointer: (*ptr).getData() , paranthesis is necessary as dot operator have higher precedence than * operator
    */
    complex A;
    complex *ptr;
    ptr=&A;
    A.setData(1,54);
    (*ptr).getData();
    ptr->setData(1,12);
    ptr->getData();
    complex *ptr1= new complex; // we can also create object dynamically using pointer with the help of new keyword , this system allocates enough of memory for the datamembers in the object structure and assign the address of that memory space to ptr1
    ptr1->setData(1,13);
    ptr1->getData();
    /*we can also create an array of object using pointers*/
    complex *ptr2=new complex[10]; // creates memory space for an array of 10 objects of class complex , ese cases me agr class me parameterized constructor h! toh usme empty constructor hona hi chahiye -> pdhey the pheley 
    ptr2 ->setData(1,52);
    ptr2 ->getData();
    return 0;
}