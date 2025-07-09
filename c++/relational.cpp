#include<iostream>
using namespace std;
class Distance
{
    private:
    int feet,inches;
    public:
    Distance(int f,int i)
    {
        feet=f;
        inches=i;
    }
    void display()
    {
        cout<<"feet"<<feet<<"inches"<<inches;
    }
    Distance operator-()
    {
        feet=-feet;
        inches=-inches;
        return Distance(feet,inches);
    }
    bool operator<(const Distance& d)
    {
        if(feet<d.feet){
            return true;
        }
        return false;
    }

};

int main()
{
    Distance d1(122,3);
    Distance d2(120202,2);
    if(d2<d1)
    {
        cout<<"d1 is grearter than d2"<<endl;
    }
    else
    {
        cout<<"d2 is greater than d1"<<endl;
    }
    return 0;
}