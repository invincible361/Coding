#include<iostream>
using namespace std;
class emplyo{
    float sal,emp_id;
    string name,dept;
    public:
    void getdata();
    void putdata();
};
void emplyo::getdata(){
        double da,hra,ta,sa;
        cout<<"enter employee id:";
        cin>>emp_id;
        fflush(stdin);
        cout<<"enter employee name:";
        cin>>name;
        fflush(stdin);
        cout<<"enter employee's department:";
        cin>>dept;
        fflush(stdin);
        cout<<"enter gross salary:";
        cin>>sal;
        fflush(stdin);
        sa=sal/25.0;
        hra=(sal*15.0)/100;
        da=sal/5.0;
        ta=sal/20.0;
        sal=sal+hra+ta+da+sa;
        fflush(stdin);

    }
void emplyo::putdata(){
        cout<<"gross salary "<<sal;
        fflush(stdin);
        
    }
int main()
{
    emplyo s;
    s.getdata();
    s.putdata();

}