// Arithematic --> (= , - , * , /, % )
// #include<iostream>
// using namespace std;
// int main(){
//     int a = 23, b = 10;
//     // int sum = a + b;

//     cout<<"sum = "<<(a+b)<<"\n";

//     cout<<"Diff = "<<(a-b)<<"\n";

//     cout<<"Mul = "<<(a*b)<<"\n";

//     cout<<"Div = "<<(double)a/b<<"\n"; //Type cast a to double

//     cout<<"Div = "<<(a%b);

//     return 0;
// }

// Relational-->( < , > , >= , <= , == , != ) Return either True or False
// #include<iostream>
// using namespace std;
// int main(){
//     cout<<(3<5)<<"\n"; // True(1)

//     cout<<(3>5)<<"\n"; // False(0)

//     cout<<(3<=5)<<"\n"; // True(1)

//     cout<<(3>=5)<<"\n"; // false(0)

//     cout<<(3==5)<<"\n"; // false(0)

//     cout<<(3!=5)<<"\n"; // True(1)

//     return 0;
// }

// Logical -->( AND(&&), OR(||), NOT(!))

// NOT --> (0->1 and 1->0)
// AND --> (Both statements must be true--> 1)
// OR --> (Either of the statement should be true--> 1)
// #include<iostream>
// using namespace std;
// int main(){
//     cout<<!(3<5)<<"\n"; // This is true(1) but due to ! becomes false(0)

//     cout<<((3<5) && (5<7))<<"\n"; // true(1)
//     cout<<((3<5) && (5>7))<<"\n"; // false(0)
//     cout<<((3>5) && (5>7))<<"\n"; // true(1)

//     cout<<((3<5) || (5>7))<<"\n"; // true(1)
//     cout<<((3<5) || (5<7))<<"\n"; // true(1)
//     cout<<((3>5) || (5>7)); // false(0)

//     return 0;
// }

//unary operator (increment ++ ) & (Decrement -- )
// a = a+1-->a++(pehle kaam phir update), ++a(pehle update phir kaam)
// i = i+1-->i--(pehle kaam phir update), --i(pehle update phir kaam)

//postincrement
// #include<iostream>
// using namespace std;
// int main(){
//     int a = 10;
//     int b = a++; // first value of a is stored in b then a is incrimented by 1
//     cout<<"a is "<< a<<endl;
//     cout<<"b is "<< b;

//     return 0;
// }

//preincrement
#include<iostream>
using namespace std;
int main(){
    int a = 10;
    int b = ++a; // first value of a is incrimented by 1 and stored in b then that value is stored in a
    cout<<"a is "<< a<<endl;
    cout<<"b is "<< b;

    return 0;
}