#include <iostream> 
#include <iomanip> 
#include <cmath> 
using namespace std;

int main()
{
    double xp, xk, x, dx, eps, a = 0, R = 0, S = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "---------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "   |  "
        << setw(10) << "ln((1+x)/(1-x))" << "  |"
        << setw(7) << "S" << "      |"
        << setw(5) << "n" << " |"
        << endl;
    cout << "---------------------------------------------------" << endl;

    // основний цикл по x
    // основний цикл по x
    x = xp;
    while (x <= xk)
    {
        n = 0;
        S = 0;

        do {
            a = 2 * pow(x, 2 * n + 1) / (2 * n + 1); // формула члена ряду
            S += a;
            n++;
        } while (fabs(a) >= eps);

        // вивід результатів
        cout << "|" << setw(7) << setprecision(3) << x << " |"
            << setw(18) << setprecision(6) << log((1 + x) / (1 - x)) << " |"
            << setw(12) << setprecision(6) << S << " |"
            << setw(5) << n << " |"
            << endl;

        x += dx;
    }

    cout << "--------------------------------------------------" << endl;

    return 0;
}