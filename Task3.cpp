#include <iostream>
using namespace std;

int multiply(const int &a, const int &b) {
    return a * b;
}

int main() {
    int x = 4, y = 5;
    int result = multiply(x, y); 
    cout << "Product = " << result << endl;
    return 0;
}