#include <iostream>
#include "Date.h"
#include "employ.h"
using namespace std;

int main()
{
    Date d(35, 14, 1994);
    employ e("Bob", "Jones", "24.7.1949", "12.3.1990");
    cout << "\n";
    e.print();

    cout << "\nTesteaza constructorul Date" << "pentru valori incorecte: \n";
    return 0;
}
