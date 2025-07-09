#include<iostream>
using namespace std;
class teacher
{
    private:
    int no;
    string name;
    public:
    void putdata(){
        cout<<"enter name"<<endl;
        cin>>name;
        cout<<"no";
        cin>>no;
    }
    void displydata(){
        cout<<name<<no;
    }

};
class student:protected teacher{

    
};

int main()
{
    student ti;
    ti.putdata();
    
    return 0;
}