#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;


int main()
{
    cout<<setw(33)<<"hello"<<endl;
    cout<<setprecision(4)<<2.444444456<<endl;
    cout<<resetiosflags(ios_base::dec);
    cout<<setiosflags(ios::hex)<<84;
    string me;
    fstream out;
    ifstream in; 
    out.open("sample1.txt");
    out<<"this is me";
    out.close();
    in.open("sample1.txt");
     getline(in,me); 
    cout<<me;
    
    
    return 0;
}