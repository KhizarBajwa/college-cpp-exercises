#include <iostream>
using namespace std;

int sum(int n) { return n == 0 ? 0 : n + sum(n - 1); }
long fact(int n) { return n == 0 ? 1 : n * fact(n - 1); }
int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }
int GCD(int a, int b) { return b == 0 ? a : GCD(b, a % b); }

int main() {
    int n, b;
    cout << "Enter n (1-12) and a second positive integer: ";
    if (!(cin >> n >> b) || n < 1 || n > 12 || b < 1) return 1;
    cout << "Sum through " << n << " = " << sum(n)
         << "\nFactorial = " << fact(n) << "\nFibonacci = " << fib(n)
         << "\nGCD of " << n << " and " << b << " = " << GCD(n,b) << endl;
}
