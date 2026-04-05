#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
int main() {
    int a = 5, b = 10, c = 13, d = 1;
    cout << isPrime(a) << endl;
    cout << isPrime(b) << endl;
    cout << isPrime(c) << endl;
    cout << isPrime(d) << endl;
    return 0;
}

