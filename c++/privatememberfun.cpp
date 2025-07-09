#include <iostream>
using namespace std;
class student {
    private:
    int regno;
    float percentage;
    void inputnumber(void)
    {
        cout<<"input::"<<endl;

    }
    void outputnumber(void)
    {
        cout<<"output"<<endl;
    }
    public:
    void read(void)
    {
        inputnumber();
        cout<<"enter regno::";
        cin>>regno;
        cout<<"enter percentage::";
        cin>>percentage;
        outputnumber();
    }
    void display(void)
    {
        cout<<endl;
        cout<<regno<<endl;
        cout<<percentage<<endl;
    }
};
int main()
{
    student s1;
    s1.read();
    s1.display();
    return 0;
}