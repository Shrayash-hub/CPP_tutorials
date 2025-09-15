/*------------------real life example of use of virtual function--------------------------*/
/*
suppose a shop which sells both books and video-tapes 
--> So we can have a base class --> media
--> and 2 derived class --> Book and Tape --> derived from media
--> media will have member functions as title and price
--> Book --> for storing number of pages of book
--> Tape --> for storing the playing time of tape
*/
#include<iostream>
#include<cstring> 
using namespace std;

class media {
    protected:
        char title[50];
        float price;
    public:
        media(char *s,float a){
            strcpy(title,s);
            price =a;
        }
        virtual void display(){   // we made this function virtual to acheive run time polymorphism 
            cout<<"here it is calling base class"<<endl;
        }
        
};

class book : public media{
    int pages;
    public:
        book(char* s, float a,int p) : media(s,a){
            pages =p;
        }
        void display();
};

class tape :public media{
    float time;
    public:
        tape(char *s,float a,float t): media(s,a){  // special syntex we learnt in virtual base class
            time = t;
        }
        void display();
};

void book :: display(){
    cout<<"Title: "<<title<<endl;
    cout<<"Pages: "<<pages<<endl;
    cout<<"price: "<<price<<endl;
}

void tape :: display(){
    cout<<"Title: "<<title<<endl;
    cout<<"time: "<<time<<"mins"<<endl;
    cout<<"price: "<<price<<endl;
}
int main(){
    char * title = new char[30];
    float price , time;
    int pages;

    // Book details
    cout<<"Title: ";cin>>title;
    cout<<"price: ";cin>>price;
    cout<<"pages: ";cin>>pages;
    book book1(title , price , pages);

    // Tape details
    cout<<"Title: ";cin>>title;
    cout<<"price: ";cin>>price;
    cout<<"play time(mins): ";cin>>time;
    tape tape1(title,price,time);

    media *list[2];  // array of pointers

    list[0]= &book1;
    list[1]= &tape1;
    
    list[0]->display();
    list[1]->display();
    return 0;
}

/*      Rules for virtual function
1. virtual funtion cannot be static members
2. They are accessed by using object poiters
3. A virtual function can be a friend if another class
4. Prototype of the base class version of virtual funcion and all derived class version must be identical --> nhi identical hoga toh overloaded function vala concept use ho jayega
5. we cannot have virtual consturctor , bur we can have virtual destructors
6. base class ka pointer --> derived class k object ko point kar skta h but derived class ka pointer base class k pointer ko point ni kr skta h!!
7. if a virtual function is defined in a base class , it need not to be necessarily redefined in derived class
*/