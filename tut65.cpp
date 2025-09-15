/*----------------------------Opening files using open()-----------------------------*/
/*
if we may want to process a set of files squentitally . In such cases we may create a single stream object and use it to open each file in turn. 

Basic syntax:
     file-stream-class strean-object;
     stream-object.open("filename");

Example:
     ofstream outline;   // Create stream (for output)
     outfile.open("Data1"); // Connect stream to Data1
     ....
     ....
     outfile.close(); // Disconnect stream from DATA1
     outfile.open("DATA2"); // Connect stream to DATA2
     ....
     ....
     outfile.close(); // Disconnect stream from DATA2
     ....
     ....
  -->Note that first file is closed before opening the second one. This is necessary because a stream can be connected to only one file at a time.
*/
#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream fout;
    fout.open("country");
    fout<<"United States of America"<<endl;
    fout<<"United Kingdom"<<endl;
    fout<<"South Korea"<<endl;

    fout.close();

    fout.open("capital");

    fout<<"washington"<<endl;
    fout<<"London"<<endl;
    fout<<"Seoul"<<endl;

    fout.close();

    //Reading the files
    const int N=80;
    char line[N];

    ifstream fin;
    fin.open("country");

    cout<<"contents of country file"<<endl;

    while(fin){
        fin.getline(line,N);
        cout<<line<<endl;
    }
    fin.close();

    fin.open("capital");
    cout<<endl<<"Contents of capital file"<<endl;

    while(fin){
        fin.getline(line,N);
        cout<<line<<endl;
    }

    fin.close();
    return 0;
}