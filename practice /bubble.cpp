#include<iostream>
using namespace std;
class bubble{
    int *a;
    int s;
    public:
    bubble(){
        cout<<"enter number of size ";
        cin>>s;
        a=new int[s];
        cout<<"enter element in array"<<endl;
        for(int i=0;i<s;i++){
            cin>>a[i];
        }

    }
    void swap(){
        int count=1;
        while(count<s){
            for(int j=0;j<s-count;j++){
                if(a[j]>a[j+1]){
                    int swap;
                    swap=a[j];
                    a[j]=a[j+1];
                    a[j+1]=swap;
                }    
            }
            count++;
        }
        for(int i=0;i< s;i++){
            cout<<a[i];
        }
    }
    void search()
    {
        cout<<"enter element you want to search"<<endl;
        int ele;
        cin>>ele;
        int low=0;
        int high=s-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(a[mid]>ele)
            {
                high=mid+1;
            }
            else if(a[mid]<ele)
            {
                low=mid-1;
            }
            else if(a[mid]==ele)
            {
                cout<<mid;
                break;
            }
        }        
    }
};
int main()
{
    bubble b;
    b.swap();
    b.search();
    
    return 0;
}