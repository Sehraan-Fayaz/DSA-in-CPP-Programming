//Conversion (done by the machine-->implicit)

// #include<iostream>
// using namespace std;
// //converting data from one type to another
// int main(){
//     char grade = 'A'; // ASCII Value is 65
//     int value = grade; // Rights value is stored in Left this is conversion
//     cout<<value;
//     return 0;
// }

//Casting (Done by the programmer explicit BIG-->Small)
#include<iostream>
using namespace std;
//converting data from one type to another
int main(){
    double price = 200.345;

    int newPrice = (int)price;
    cout<<newPrice;
    return 0;
}
