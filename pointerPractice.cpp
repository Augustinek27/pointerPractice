// Karl Augustine
// 10.25.2025
// Practice with memory pointers

#include <iostream>
using namespace std;

int main () {
    int a, b, c;

    cout << "Please enter three integer values separated by spaces: ";
    cin >> a >> b >> c;

    int* ptrA = new int(a);
    int* ptrB = new int(b);
    int* ptrC = new int(c);

    cout << "\nHere are the values within the variables: " << endl;
    cout << "A = " << a << endl;
    cout << "B = " << b << endl;
    cout << "C = " << c << endl;

    cout << "\nValues that you entered are about to be displayed with the pointers:" << endl;
    cout << "ptrA = " << *ptrA << endl;
    cout << "ptrB = " << *ptrB << endl;
    cout << "ptrC = " << *ptrC << endl;

    delete ptrA;
    delete ptrB;
    delete ptrC;

    cout << "\nDynamic memory successfully freed." << endl;

    return 0;
}