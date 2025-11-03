// exploring diffrent types of variables in C++
#include <iostream>
using namespace std;

// Gobal variables
int gobalvar = 100; // this is a vairiable declared outside any
//  function accessible from any part of this source file*/

// Example function with parameter variable
void exampleFunction(int paramvar) /*variable declared in the function brackets.
parameters are using passing data wgen a function is called*/
{
    cout << "Parameter variable: " << paramvar << endl;
}
int main()
{

    // local variable
    int localvar = 50; // variable decalred within then main function
                       // and accessible only within that function*/

    // contant variable
    const double pi = 3.14159; //* A constant variable whose value cannot be changed
    // be changed after initialization i.e it read only*/

    // static variable
    static int staticvar = 0; /* A static variable retains its value between function calls*/

    // calling the example function and passing an argument
    exampleFunction(25);

    // Displaying the values of different variables
    cout << "Gobal variable: " << gobalvar << endl;
    cout << "Local variable: " << localvar << endl;
}
