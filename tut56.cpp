/*-------------------------Array of objects-----------------------*/
/*
1. Array thats each element is an object of class
2. using pointers to store address of array of object


*/
#include<iostream>
using namespace std;

class shopItem{
    int id;
    float  price;
    public:
        void setData(int a, float b){
            id = a;
            price = b;
        }
        void getData(void){
            cout<<"Code of this item is "<<id<<endl;
            cout<<"Price of this item is "<<price<<endl;
        }
};
/*
     0   1   2  
     ^   ^   ^
     |   |   |   
     |   |   |
     |
     |      ptr
    ptrtemp
*/
int main(){
    int size =3;
    /*
    so basically ptr is going to point towards the 1st element of array and other element can be accessed using *(ptr+1) and then *(ptr+2)  
    */
    shopItem *ptr = new shopItem [size]; //creating an array of object of size 3
    shopItem *ptrTemp =ptr; // copying the the adrress to another pointer
    int p ,i;
    float q;
    for (i = 0; i < size; i++){
        cout<<"Enter Id and price of item "<< i+1<<endl;
        cin>>p>>q;
        // (*ptr).setData(p,q);
        ptr->setData(p,q);
        ptr++;
    }
    for (i = 0; i < size; i++)
    {
        cout<<"Item number: "<<i+1<<endl;
        ptrTemp->getData();
        ptrTemp++;
    }
    return 0;
} 