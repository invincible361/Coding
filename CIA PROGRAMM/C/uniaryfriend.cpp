#include <iostream>
using namespace std;
 
class Distance {
   private:
      int feet;             
      int inches;          
      
   public:
      
      Distance() {//  constructors
         feet = 0;
         inches = 0;
      }
      void getdata() {//parameterised constructor
         cout<<"enter value of feet "<<endl;
         cin>>feet;
         cout<<"enter value of inches"<<endl;
         cin>>inches;
      }
      
      
      void displayDistance() {
         cout << "FEET: " << feet << " INCHES:" << inches <<endl;
      }
      
      
      void friend operator- (Distance &d1);
      
};
void operator-(Distance &d1){
     
    d1.feet = -d1.feet;
    d1.inches = -d1.inches;
    
   
}

int main() {
   Distance D1;
   D1.getdata();
   -D1;                     // apply negation
   D1.displayDistance();    // display D1

}