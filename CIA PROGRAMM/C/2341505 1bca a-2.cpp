#include<iostream>
using namespace std;
class emp_sal{
	private:
		string name;
		int basic_sal, grade;
	public:
		void getdetails();
		void displaysalary();
};
void emp_sal::getdetails(){
	cout<<"enter your name "<<endl;
	cin>>name;
	cout<<"enter your basic salary "<<endl;
	cin>>basic_sal;
	cout<<"enter you grade "<<endl;
	cin>>grade;
}
void emp_sal::displaysalary(){
	int hra,da,sa,pf,pt,it,grosssalary,deduction;
	double netsalary;
	if (grade==1 && basic_sal>=100000){
		hra=10000;
		da=(30*basic_sal)/100;
		sa=5000;
		pt=1800;
		pf=(12*basic_sal)/100;
		it=basic_sal/5;
		grosssalary=basic_sal+hra+da+sa;
		deduction=pf+it+pt;
		netsalary=grosssalary-deduction;
	}
	else if (grade==2 && basic_sal>=70000 && basic_sal<100000){
		hra=9000;
		da=(basic_sal)/4;
		sa=4000;
		pt=1500;
		pf=(12*basic_sal)/100;
		it=(15*basic_sal)/100;
		grosssalary=basic_sal+hra+da+sa;
		deduction=pf+it+pt;
		netsalary=grosssalary-deduction;
	}
	else if (grade==3 && basic_sal>=25000 && basic_sal<70000){
		hra=6000;
		da=(basic_sal)/5;
		sa=2000;
		pt=1000;
		it=(basic_sal*8)/100;
		grosssalary=basic_sal+hra+da+sa;
		deduction=pf+it+pt;
		netsalary=grosssalary-deduction;
	}
	cout<<"Hello Mr/Mrs "<<name<<endl<<"Your net salary after all deduction is Rs "<<netsalary;
}
int main(){
	int employees,i=0;
	cout<<"enter how any employees are there in your organisation::"<<endl;
	cin>>employees;
	while(i!=employees){
		emp_sal e1;
		i++;
		cout<<endl<<"Enter Your Detail "<<endl;
		e1.getdetails();
		e1.displaysalary();	
	}
	cout<<endl<<"Thank you for using our programme"<<endl;
	
	
}
