// // #include<iostream>
// // using namespace std;

// // int main()
// // {
// //    int a;
// //    cin>>a;
// //    for(int i=0;i<a.size();i++){
// //     if((isdigit(a[i]))){
// //         cout<<"valid"<<" "<<a[i];
// //     }
// //     else{
// //         cout<<"invslid";
// //     }
// //    }
// //    // int str1=stoi(a);
// //    // cout<<str1; 
// //    // cout<<typeid(a).name();
// //    //  return 0;
// // }
// #include<iostream>
// #include<sstream>
// using namespace std;

// int main()
// {
// 	string s = "12345";
//    for(int i=0;i<sizeof(s)/4;i++){
//       if(isdigit(s[i])){
//          cout<<"valid";
//       }
//    }

// 	stringstream f(s);

// 	int x = 0;
// 	f >> x;

// 	// Now the variable x holds the value 12345
// 	cout << "Value of x : " << x;

// 	return 0;
// }
#include <iostream>
#include <cctype>
#include<string>
#include<limits>

using namespace std;

int main() {
    string input;
    int i;
    cout << "Enter a string with alphabets and spaces only: ";
    getline(std::cin, input);

    
    for (i=0;i<input.size();i++) {
        if (isalpha(input[i]) || isspace(input[i])) {
            // Character is alphabet or space, continue
        } 
		else {
           cout << "Invalid character detected! Only alphabets and spaces are allowed.\n";
           return 1; 
        }
    }

    cout << "Input is valid: " << input << endl;

    return 0;
}