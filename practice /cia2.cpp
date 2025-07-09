#include <iostream>
using namespace std;

class medlife {
private:
    int p_id, d_id, room_no, bill, p_age, no_of_days;
    string p_name, d_name, doc_dept, p_address, p_problem, mode,d_phone;

public:
    medlife(){}
    medlife(int p_id,string p_name, int room_no){
        cout << "welcome to medlife hospital" << endl;
        p_id = p_id;
        p_name=p_name;
        room_no = room_no;
        cout << "Hello" << "Your patient id:: " << p_id << endl<<"mr/mrs "<<p_name<<endl<<" Your room no is:: " << room_no<<endl;
    }
    void doc_detail();
    void bill_func_generator();
    void remove_patient();
    void new_patient();
    void valid_detail();
};


void medlife::doc_detail() {
    cout << "welcome to medlife Hospital Doctor " << endl << "Kindly fill your details"<<endl;
    cout << "enter your name: =>";
    cin >> d_name;
    cout <<endl<< "enter your specialized area:=>";
    cin >> doc_dept;
    cout <<endl<< "enter your Mobile no=>";
    cin >> d_phone;
    cout <<"welcome to medlife family Dr. " << d_name << ", your specialization is=>> " << doc_dept;
    cout<<endl<<"your doctor id =>> "<<d_name+d_phone;
}

void medlife::new_patient() {
    cout <<endl<< "welcome to medlife" << endl << "enter your details"<<endl;
    cout << "enter your name: ";
    cin >> p_name;
    cout << endl << "enter your age: ";
    cin >> p_age;
    cout <<endl<< "enter your address: ";
    cin >> p_address;
    cout << endl<<"enter problem you are facing: ";
    cin >> p_problem;
    cout << endl<<"hello mr/mrs " << p_name << endl << "your age is " << p_age << endl << "address: " << p_address << endl << "problem you are facing: " << p_problem;
}

void medlife::remove_patient() {
    cout << "Hope we served you well. Here will be your bill in a few times. Enter details asked." << endl;
    bill_func_generator();
}

void medlife::bill_func_generator() {
    cout << "Hello mr/mrs " << p_name << endl << "Kindly tell me how many days were you in the hospital: ";
    cin >> no_of_days;
    if (no_of_days < 2) {
        cout<<endl<<"enter your problem you were having"<<endl;
        cin>>p_problem;
        if(p_problem=="heart"){
            bill=10000;
        }
        else if(p_problem=="headache" || p_problem=="fever"){
            bill=20000;
        }
    }
    else if (no_of_days >= 2) {
        cout<<endl<<"enter your problem you were having"<<endl;
        cin>>p_problem;
        if(p_problem=="heart"){
            bill=30000;
        }
        else if(p_problem=="headache" || p_problem=="fever"){
            bill=40000;
        }
    }
    cout << "You were suffering from " << p_problem << endl << "Your bill is of rs " << bill << endl << "How do you want to pay for it (cash/card/online): ";
    cin >> mode;
    cout << "Your payment is successfully received. Thank you for trusting us.";
}

void medlife::valid_detail(){
    if(p_age<0 ){
        cout<<endl<<"you enter age which is not vaid"<<endl<<"enter valid one";
        cin>>p_age;
    }
    else{
        cout<<endl<<"you entered valid detail "<<endl<<"thank you";
    }
}

int main() {
    medlife m1;
    int c, patient_id, room_number;
    string p_name;
    cout << "Enter patient ID: ";
    cin >> patient_id;
    cout << "Enter Patient name: ";
    cin >> p_name;
    cout << "Enter room number: ";
    cin >> room_number; 
    medlife m2(patient_id, p_name, room_number);//invoking parameterized constructor
    cout<<endl<<"enter your choice you want to do "<<endl<<"1 = NEW DOCTOR JOINING"<<endl<<"2 = NEW PATIENT"<<endl<<"3 BILL OF PATIENT"<<endl<<"4 = EXIT"<<endl<<"your choice=>>";
    cin>>c;
    while(c==1 || c==2 || c==3 || c==4){
    if(c==1){
        m1.doc_detail();//calling different function
        cout<<endl<<"enter your choice you want to do "<<endl<<"1 = NEW DOCTOR JOINING"<<endl<<"2 = NEW PATIENT"<<endl<<"3 BILL OF PATIENT"<<endl<<"4 = EXIT"<<endl<<"your choice=>>";
        cin>>c;
    }
    else if(c==2){
        m1.new_patient();
        m1.valid_detail();
        cout<<endl<<"enter your choice you want to do "<<endl<<"1 = NEW DOCTOR JOINING"<<endl<<"2 = NEW PATIENT"<<endl<<"3 BILL OF PATIENT"<<endl<<"4 = EXIT"<<endl<<"your choice=>>";
        cin>>c;
    }
    else if(c==3){
        m1.remove_patient();
        cout<<endl<<"enter your choice you want to do "<<endl<<"1 = NEW DOCTOR JOINING"<<endl<<"2 = NEW PATIENT"<<endl<<"3 BILL OF PATIENT"<<endl<<"4 = EXIT"<<endl;
        cin>>c;
    }
    else if(c==4){
        break;
        }
    }
}
