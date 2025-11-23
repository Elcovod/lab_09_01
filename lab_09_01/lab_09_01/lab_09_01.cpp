#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>

#include "dod.h" 
#include "sum.h" 
#include "var.h" 

using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps   = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(12) << "arcctg(x)" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "-------------------------------------------" << endl;

    x = x_p;
    while (x <= x_k) {
        sum();  

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(12) << setprecision(4) << (M_PI / 2) - atan(x) << " |"
            << setw(10) << setprecision(4) << s << " |"
            << setw(5) << n << " |" << endl;

        x += dx;
    }
    cout << "-------------------------------------------" << endl;
    cin.get();
    return 0;
}
