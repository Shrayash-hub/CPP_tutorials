/*--------------------Classes for files stream operation-------------------*/
/*

                   --> ifstream <------------------------------------------
                   |                                                      |
      --> istream -- ---------------                                      |
      |                            |                                      |
ios -- --> streambuf--> filebuf     ---> iostream--> fstream <--------------------fstreambase
      |                            |                                      |
      --> ostream -- ---------------                                      |
                   |                                                      |
                   --> ostream <-------------------------------------------


Class                            contents

filebuf                       Its purpose is to set the file buffers to read and write. Contains openprot constant used in the open() 
                              of file stream classes. Also contain close() and open() as members

fstreambase                   Serves as base for fstream, ifstream and ofstream class. Contains open() and close() functions.
ifstream                      Provides input operations. Contains open() with default input mode. Inherits get(), getline(), seekg(),
                              and tellg() functions from istream
ofstream                      Provides output operation . Contains open() with default input mode , Ingerits put(),seekp(), tellp(),
                              and write() funcions form ostream.
fstream                       Inherits all the functions from istream and ostream classed through iostream

--> For opening a file we must first create a file stream and then link it to the filename
--> A file stream can be defined using the classes ifstream, ofstream and fstream that are contained in the header file fstream
that are contained in the header file fstream --> depending upon we have to read data or write data

--> A file can be opened in two ways:
1. using the constructor function of the class --> when we use one file in the stream
2. using member function open() --> for handling multiple files


--> Opening files using constructor 
  --> basically constructors are used to initialize an object while it is being created, here a filename is used 
  to initialize the file stream object

  --> step 1. Create a filestream object to manage the stream using appropriate class.
      ofstream--> Create the outputstream
      ifstream--> Create the inputstream
  --> step 2. initialize the file object with desired filename

  eg. ofstream outfile("result") --> this will create a output stream between program and file 'result'
      ifstream outfile("data") --> this will create a input stream between file 'data' and program

      outfile <<"string1";  --> for writing data into the file
      outfile <<sum;

      infile >> number; --> for reading data from file
      infile >> sum
*/

#include<iostream>
#include<fstream>
using namespace std;

int main(){
    
    ofstream outf("Item.txt"); //connect Item file to outf

    cout<< "Enter Item name: "<<endl;
    char name[30];
    cin>>name; //get name from keyboard

    outf<<name<<endl; // write to file Item

    cout<< "Enter item cost: ";
    float cost;
    cin>>cost;

    outf<<cost <<endl;

    outf.close(); //disconnect item file form outf

    ifstream inf("Item"); //connect item file to inf

    inf>>name;
    inf>>cost;
    cout<<endl;

    cout<<"Item name: "<<name<<endl;
    cout<<"Item cost: "<<cost<<endl;

    inf.close();
    return 0;
}