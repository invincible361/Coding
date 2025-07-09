#include <iostream>
#include<cstring>
using namespace std;
class media
{
  protected:  
    char title[50];
    float price;
  public:  
  media(char *s, float p )  
  {
  strcpy(title,s);
  price = p;
  }
virtual void display()=0;
};
class book : public media
{
  private:
    int pages;
  public:    
  book(char *s, float p, int pg) : media(s, p)  
  {
  pages = pg;
  }
  void display();
};  
class tape : public media
{      
  private:
    float time;
  public:
   tape(char *s, float p, float tm) : media(s, p)    {
      time = tm;
   }
   void display();      
};
void book::display()  
{
          cout << "Title: " << title;
          cout << "Price: " << price;
          cout << "Pages: " << pages;
}
void tape::display()
{
  cout << "Title: " << title;
  cout << "Price: " << price;
  cout << "Time: " << time;
}

int main()
{
  char *title = new char[50];
  float price;
  int pages;
  float time;
  cout << "Enter book title: ";
  cin.getline(title, 50);
  cout << "Enter book price: ";
  cin >> price;
  cout << "Enter book pages: ";
  cin >> pages;
  book b(title, price, pages);
  cout << "Enter tape title: ";
  cin.getline(title, 50);
  cout << "Enter tape price: ";
  cin >> price;
  cout << "Enter tape time: ";
  cin >> time;
  tape t(title, price, time);
  media *list[2];
  list[0] = &b;
  list[1] = &t;
  for(int r = 0; r < 2; r++)
    list[r]->display();
  return 0;
  
    
}

