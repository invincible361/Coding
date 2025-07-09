#include<iostream>
using namespace std;
class student{
    int roll_no;
    public:
    student(int r){
        roll_no=r;
        show();
    }
    void show(){
        cout<<"your roll no is "<<roll_no<<endl;

    }
};
class test {
    int marks;
    public:
    test(int m){
        marks=m;
        show_n();
    }
    void show_n(){
        cout<<"your marks are "<<marks<<endl;

    }
};
class score:public student ,public test{
    int score1,score2;
    public:
    score(int a,int b,int c,int d):test(b),student(a){
        score1=c;
        score2=d;
        show_s();
    }
    void show_s(){
        cout<<"score1 = "<<score1<<endl<<"score2= "<<score2;
    }
};

int main()
{
    score s(12,23,34,45);
    
    return 0;
}