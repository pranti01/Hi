#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x*x*x - 2*x - 5;

int main() {
    double a = 2, b = 3;
    double c;
    double tol = 1e-5;
    int max_iter = 100;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid initial guesses. f(a) and f(b) must have opposite signs." << endl;
        return 1;
    }

    for (int i = 0; i < max_iter; i++) {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        if (fabs(f(c)) < tol) {
            break;
        }

        if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
        }
    }

    cout << "The root is: " << c << endl;

    return 0;
}
