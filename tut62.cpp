/*---------------------------using put() and get() functions to take input and give output---------------------------------*/
#include<iostream>
#include<cstring>
using namespace std;

int main(){
    char c; // it is neccesery ki c ek char variable hi ho..tabhi get and put use kr payenge
    cin.get(c);  // we have to prototype syntex of get --> 1. get(char *)--> it stores the input in argument passed to it  2. get(void) --> it return the input value
    int count =0;
    while(c!='\n'){  // this loop will end when it will encounter the new line char. '/n'
        cout.put(c); 
        count++;
        cin.get(c);
        //cin>>c --> we cana also use cin but it do not consider whitespaces , so for string input we have to use get
    }
    cout<<"\n"<<count;
    

/*-----------------------------using getline() and write() function for line oriented I/O------------------------------------*/
    int size =20;
    char city[20];

    cout<<endl<<"Enter city name: "<<endl;
    cin>>city;
    //cin.getline(city,size);
    cout<< "City name : "<<city<<endl;  // suppose we passed 'new delhi' , so this cin will take only 'new' and rest of '\ndelhi' is read by next getline function 
    // agan suppose we passed 'delhi' only then this cin will take 'delhi' and next get line will take '\n' char. and it will seen like that it is skipped

    cout<<"Enter city name again: "<<endl;
    cin.getline(city,size);
    cout<< "City name now:"<<city<<endl;

    cout<<"Enter another city name: "<<endl;
    cin.getline(city,size);
    cout<<"New city name: "<<city<<endl;
    

    // using write() function

    char * string1 = "C++";
    char * string2 = "Programming";

    int m = strlen(string1);
    int n = strlen(string2);

    for(int i=1; i<n;i++){
        cout.write(string2, i);
        cout<<endl;
    }

    for(int j=n;j>0;j--){
        cout.write(string2,j);
        cout<<endl;
    }

    // concatinatinng the strings usign write()
    cout.write(string1,m).write(string2,n);
    cout<<endl;

    // crossing the boundary
    cout.write(string1,10);
    return 0;
}