#include<iostream>n
using namespace std;
class employee{
    protected:
    int stu_no;
    char stu_name[20];
    public:
    void stu_input();
    void stu_output();
};
class manager:public employee{
    private:
    char manager_name[20];
    float sal
    public:
    void getdata(){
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
        

    }
    void stu_output(){
        cout<<stu_no<<stu_name<<course<<m1<<m2<<m3;
    

    }
};
class mca:public student{
    private:
    char course[20];
    int m1,m2,m3;
    public:
    void stu_input(){
        cout<<"ENTER YOUR NAME AND ROLL NO"<<endl;
        cin>>stu_no>>stu_name;
        cout<<"course and marks"<<endl;
        cin>>course;
        cin>>m1>>m2>>m3;
        

    }
    void stu_output(){
        cout<<stu_no<<stu_name<<course<<m1<<m2<<m3;
        

    }
};
class bsc:public student{
    private:
    char course[20];
    int m1,m2,m3;
    public:
    void stu_input(){
        cout<<"ENTER YOUR NAME AND ROLL NO"<<endl;
        cin>>stu_no>>stu_name;
        cout<<"course and marks"<<endl;
        cin>>course;
        cin>>m1>>m2>>m3;
        

    }
    void stu_output(){
       cout<<stu_no<<stu_name<<course<<m1<<m2<<m3;
        

    }
};

int main(){
    bca b;
    mca m;
    bsc bs;
    b.stu_input();
    m.stu_input();
    bs.stu_input();
    b.stu_output();
    m.stu_output();
    bs.stu_output();

}
    
