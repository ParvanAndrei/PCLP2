#include <iostream>
#include "Date.h"
#include "Employee.h"
using namespace std;

int main()
{
   ///cout << "Hello to POO laboratory on GitHub!" << endl;
    Employee e("Bob", "Jones", 24, 7, 1949, 12, 3, 1998);
    cout << '\n';
    e.print();
    cout << "\nTesteaza constructorul  Date "
        << "pentru valori incorecte: \n";
    Date d(35, 14, 1994);
    return 0;
}
