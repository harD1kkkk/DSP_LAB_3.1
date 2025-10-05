#include <iostream>
using namespace std;

int Calculate(int n, int r);

int main() {
    int n = 6;
    int r = 5;

    cout << "n: " << n << endl;
    cout << "r: " << r << endl;

    int A = Calculate(n, r);

    cout << "Result A(" << n << "," << r << ") = " << A << endl;

    return 0;
}

int Calculate(int n, int r) {
    int P1 = 1, P2 = 1;

    for (int i = 1; i <= n; i++) {
        P1 *= i;
    }

    for (int i = 1; i <= n - r; i++) {
        P2 *= i;
    }

    return P1 / P2;
}
