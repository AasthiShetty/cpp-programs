#include <iostream>
using namespace std;

int Int(int a, int b) {
    return a + b;
}

float Float(float a, float b) {
    return a + b;
}

int Char(char a, char b) {
    return a + b;
}

int main() {
    cout <<Int(10, 20) << endl;

    cout <<Float(2.5, 3.5) << endl;

    cout <<Char('A', 'B');

    return 0;
}