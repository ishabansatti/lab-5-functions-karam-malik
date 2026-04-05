#include <iostream>
using namespace std;

int main() {
    int a = 6, b = 9;

    auto cal = [a, b]() {
        cout << "Sum = "<< a + b << endl;
        cout <<"Product = "<< a * b << endl;
    };

    cal();
    return 0;
}