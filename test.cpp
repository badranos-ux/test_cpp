#include <stdio.h>
#include <iostream>
#include <string>
using namespace std;

string say_hello_to(string someone);

int main() {
    string name;
    cout << "enter yr nm: ";
    cin >> name;
    cout << say_hello_to(name) << endl;
    return 0;
}
// c++
string say_hello_to(string someone)
{
    return "Hello " + someone;
}