#include<iostream>
using namespace std;

class student{
    protected:
    int rollno;
    public:
    void get_roll(int rolln){
        rollno=rolln;
    }
    void put_info(){
        cout<<endl<<"your roll no is"<<rollno<<endl;
    }
    
};
class test : public student{
    protected:
    int mark1,mark2;
    public:
    void getmarks(int x,int y){
        mark1=x;
        mark2=y;
        }
    void putmarks(){
        cout<<"YOUR MARKS ARE "<<endl<<mark1<<endl<<mark2;
    }
};
class sports{
    protected:
    int score;
    public:
    void get_score(int scor){
        score=scor;
    }
    void put_score(){
        cout<<endl<<"your score is  "<<score<<endl;
    }
};
class result :public test,public sports{
    protected:
    int total;
    public:
    void display(){
        total=mark1+mark2+score;
        put_info();
        putmarks();
        put_score();
        cout<<endl<<"your total marks is  "<<total<<endl;
    }
};
int main()
{
    result s1;
    s1.get_roll(1232);
    s1.getmarks(98,90);
    s1.get_score(60);
    s1.display();

    
    return 0;
}