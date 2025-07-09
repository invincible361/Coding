#include<iostream>
using namespace std;

class student
{
    protected:
    int roll_no;
    public:
    student(){};
    student(int roll_no){
        this->roll_no=roll_no;

    }
    void putnumber(){
        cout<<"roll no is"<<roll_no;
    }
    
};
class test:virtual public student{
    protected:
    int m1,m2,m3;
    public:
    test(){};
    test(int x,int y,int z){
        m1=x;
        m2=y;
        m3=z;

    }
    void putmarks(){
        cout<<"your markes are "<<endl<<"mark1 "<<m1<<endl<<"marks2 "<<m2<<endl<<"mark3 "<<m3<<endl;
    }
};
class sports : virtual public student{
    protected:
    int score;
    public:
    sports(){};
    sports(int s){
        score=s;
    }
    void putscore(){
        cout<<"your score is  "<<score<<endl;
    
    }
};
class result:public sports,public test{
    private:
    int total;
    public:
    result(int x,int y,int z,int s,int roll_no):test( x,y,z),student(s),sports(roll_no)
    {
        total = m1+m3+m2+score;
        putscore();
        putmarks();
        putnumber();
        cout<<"total marks is "<<total;
    }
};
int main()
{
    result s1(12,23,43,32,554);
    
    return 0;
}