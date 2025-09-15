// Dynamic initialization of object using constructors(at run time) --> when data is in diffrent formats then it is useful

#include <iostream>
using namespace std;

class BankDeposite
{
    int principal;
    int years;
    float intrestRate;
    float returnValue;

public:
    BankDeposite(){}; //here it is and empty constructor it is used for bd3 as we didn't used bd3 . so while object creation compiler will ask ki object banaye ho to constructor toh call hoga hi but konsa call kru dono me se ?at that time this consturctor will come in role
    BankDeposite(int p, int y, float r);
    BankDeposite(int p, int y, int r);
    void show();
    

};

BankDeposite ::BankDeposite(int p, int y, float r)
{
    principal = p;
    years = y;
    intrestRate = r;
    returnValue = principal;
    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1 + intrestRate);
    }
}

BankDeposite ::BankDeposite(int p, int y, int r)
{
    principal = p;
    years = y;
    intrestRate = float(r)/100;
    returnValue = principal;
    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1 + intrestRate);
    }
   
}

void BankDeposite ::show()
{
    cout << endl
         << " principal amount was " << principal << ".  Return value after " << years << " years is " << returnValue << endl;
}
int main()
{
    BankDeposite bd1,bd2,bd3;
    int p,y,R;
    float r;

    cout<<" Enter the value of p y and r"<<endl;
    cin>>p>>y>>r;
    bd1 = BankDeposite(p,y,r);
    bd1.show();

    cout<<" Enter the value of p y and R"<<endl;
    cin>>p>>y>>R;
    bd1 = BankDeposite(p,y,R);
    bd1.show();

    bd3.show(); // this will give and garbage value as empty constructor us calling here . agr empty constructor ni hota idr toh error show hota
    return 0;
}  