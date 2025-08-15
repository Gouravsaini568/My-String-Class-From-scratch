#include <iostream>
#include "MyString.h"
#include <string>
// to run this enter below comman in terminal step by step
// If you want to compile step-by-step (manual .o creation)
// g++ -c main.cpp      // creates main.o
// g++ -c MyString.cpp  // creates MyString.o
// g++ main.o MyString.o -o myprogram
// .\myprogram
using namespace std;

int main()
{
    MyString a = "Gourav";
    MyString b = " Saini";
    a+=b;
    cout<<a<<endl;

    a.erase(70, 1);
    cout<<a<<endl;

    // string a = "Gourav";
    // string b = " Kumar";
    // string c = a + b;
    // cout<<c<<endl;
    return 0;
}