#include<iostream>
using namespace std;
class employee{
    public:
    static int count;
    string ename;
    void setname(string name)
    {
        ename=name;
        count++;
    }
    static int getcount()
    {
        return count;
    }
};
int employee :: count=0;
int main()
{
    employee ram;
    ram.setname("ram");
    cout<<employee::getcount()<<endl;
}