#include <iostream>
using namespace std;

class c_no
{
    int x;
    int y;
    public:
        c_no() {}
        c_no (int real, int img)
        {
            x=real;
            y=img;
        }
        c_no operator+(c_no c)
        {
            c_no temp;
            temp.x = x + c.x;
            temp.y =  y + c.y;
            temp.display();
            
        }
        void display()
        {
            cout<<x<<"+"<<y<<"i"<<endl;
        }
};

int main()
{
    c_no C1,C2;
    C1 = c_no(2,3);
    C2 = c_no(4,5);
    c_no C3 = C1+C2;
    
    
    return 0;
    
}