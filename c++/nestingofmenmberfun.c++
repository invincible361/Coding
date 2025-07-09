#include<iostream>
using namespace std;
class set
{
    int m,n;
public:w
    void input(void);
    void display(void);
    int largest (void);
    int smallest(void);
};
int set::smallest(void)
{
if(m>n)
return n;
else
return m;
}
int set::largest(void)
{
if(m>n)
return m;
else
return n;
}
void set::input(void)
{
cout<<"input values of m and n:";
cin>>m>>n;
}
void set::display(void)
{
    cout<<"largest value="<<largest()<<"\n";
    cout<<"smallest value="<<smallest()<<"\n";
}
int main()
{
    set a;
    a.input();
    a.display();
    return 0;
}
