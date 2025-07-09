#include<iostream>
using namespace std;
class employee{
    public:
    int x;
    string coll_name,loc;
    int emp_salary,emp_id;
    char emp_name[20];
    employee(string x,string loc)
    {
        coll_name=x;
        cin>>emp_salary;
        cin>>emp_id;
        cin>>emp_name;
        cout<<"empl_location"<<loc<<endl;
        cout<<"emp_salary=="<<emp_salary<<endl,
        cout<<"emp_id--"<<emp_id<<endl;
        cout<<"emp_name::"<<emp_name<<endl;
        cout<<"college name:::"<<coll_name;
        
    }


};
int main()
{
    string coll,loc;
    cin>>coll;
    cin>>loc;
   employee(coll,loc);


}