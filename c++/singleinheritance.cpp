#include<iostream>
using namespace std;
class teacher
{
    private:
    int no;
    char name[20];
    public:
    void getdata(){
        cout<<"enter the no and name"<<endl;
        cin>>no>>name;
    }
    void putdata(){
        cout<<"roll no is"<<no<<endl<<"name is "<<name<<endl;

    }

};
class student:private teacher{
    private:
    int m1,m2,m3;
    public:
    void getdata(){
        teacher::getdata();
        cout<<"ENTER YOUR MARKS";
        cin>>m1>>m2>>m3;
    }
    void putdata(){
        teacher::putdata();
        cout<<"marks are ::"<<m1<<endl<<m2<<endl<<m3;

    }
};
int main(){
    student s1;
    s1.getdata();
    s1.putdata();
}



