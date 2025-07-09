#include <iostream>
using namespace std;
class abc{
    private:
    int *p, i, n;
    public:
    void getdata(){
        cout << "enter the size:";
        cin >> n;

    }
    void putdata(){
        p = new int[n];		
      if (p == NULL)		
      {
          cout << "memory alloacation failed";
          
      }
   
   cout << "enter the elements";
  
   for (int i = 0; i < n; i++)
    {
        cin >> *(p + i);
    } 
   cout << "elements are:\n";
  
   for (int i = 0; i < n; i++)
    {
        cout << *(p + i) << "\t";
    } 

    }

};

int main() 
{
 abc aa;
 aa.getdata();
 aa.putdata();  
  
   
}