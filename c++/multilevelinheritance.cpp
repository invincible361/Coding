#include<iostream>
using namespace std;
class publication{
    private:
    int book_no;
    public:
    void getdata(){
        cout<<"enter book no";
        cin>>book_no;

    }
    void display(){
        cout<<book_no<<endl;
    }
};
class author:public publication{
    private:
    char author_name[20];
    public:
    void putdata1(){
        cout<<"enter author name"<<endl;
        cin>>author_name;
    }
    void displaydata1(){
        cout<<author_name<<endl;

    }
};
class book : public author{
    private:
    char book_name[20];
    public:
    void putdata2(){
        cout<<"enter book name";
        cin>>book_name;
    }
    void displaydata3(){
        cout<<book_name<<endl;
    }
};

int main()
{
    book b;
    b.getdata();
    b.putdata1();
    b.putdata2();
    b.display();
    b.displaydata1();
    b.displaydata3();
    return 0;
}