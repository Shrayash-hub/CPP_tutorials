/*---------------------------Revisiting pointers---------------------------------*/
#include<iostream>
using namespace std;

int main(){
    /*
    new Keyword -> 1. used to allocate memory from heap at runtime
                   2. returns the address of the new allocation
                   3. Syntex:
                       Data-type *pointer_variable_name = new data_type[size];
                   4. it is also used to initialize value or create a memory block(array)
                       int *p =new int(21) ->> int value initialized with value 21
                       int *x = new int[10] ->> create an array of size 10
    */
    float *p = new float(40.78);
    //delete p;
    cout << "The value at address p is " << *(p) << endl;

    /*
    delete Keyword -> 1. deallocates memory from heap
                      2. used to destroy array and non array(pointer) objects which are dynamically created by the new operator
                      3. syntex:
                                delete[] variable_name ; OR delete variable name
    */
    int *arr = new int[3];
    //delete[] arr;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    cout << "The value of arr[0] is " << arr[0] << endl;
    cout << "The value of arr[1] is " << arr[1] << endl;
    cout << "The value of arr[2] is " << arr[2] << endl; 
}