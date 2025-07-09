#include<iostream>
using namespace std;
class insertion{
    int* a;
    int s;
    public:
    void getarray(){
        
        cout<<"enter size of array"<<endl;
        cin>>s;
        a=new int[s];
        cout<<"enter array size"<<endl;
        for(int i=0;i<s;i++){
            cin>>a[i];
        }
    }
    void sorting(){
        for(int i=1;i<s;i++){
            int temp=a[i];
            int j=i-1;
            while(temp<a[j] && j>=0){
                a[j+1]=a[j];
                j--;
            }
            a[j+1]=temp;

        }
        for(int i=0;i<s;i++){
            cout<<a[i];
        }
    }
    
};
int main()
{
    insertion i;
    i.getarray();
    i.sorting();
    return 0;
}