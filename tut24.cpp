// How arrays are used in the Classes

#include<iostream>
using namespace std;


class Shop{
    int itemid[100];
    int itemPrice[100];
    int counter;
    public:
        void intCounter(void) { // This function is to initialize the counter variable
            counter =0;
            }

        void setPrice(void);  // This function will set the price of  id and the item and increse the counter variable with 1 so that next values is saved at next index in the array

        void displayPrice(void); // this function is to display the id and price of the items using index

        // void displayArray(void){
        //     cout<<itemid<<endl;
        //     cout<<itemPrice<<endl;
        // }
};

void Shop :: setPrice(void){
    cout<<"Enter id of you item no. "<<counter+1<<endl;
    cin>>itemid[counter];   
    cout<<"Enter Price of your item"<<endl;
    cin>>itemPrice[counter];
    counter ++;

}

void Shop :: displayPrice(void){
    for (int i = 0; i< counter; i++){
        cout<<"The price of the item with id "<<itemid[i]<<" is "<<itemPrice[i]<<endl;
    }
}

int main(){
    Shop dukan;
    dukan.intCounter();
    dukan.setPrice();  // when we call it for first time the value of first itmeid and price will be stored in the itemid[0] and itmePrice[0] , simil. for others call
    dukan.setPrice();
    dukan.setPrice();
    dukan.displayPrice();
    // dukan.displayArray();
    
    
    return 0;
}