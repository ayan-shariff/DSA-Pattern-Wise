#include <iostream>
#include <cmath>
using namespace std;
// l
int main() {
    long long c = 5;

    long long a = 0;
    long long b = sqrtl(c);

    while (a <= b) {

        long long sum = a * a + b * b;

        if (sum == c) {
            cout << "true";
            return 0;
        }
        else if (sum < c) {
            a++;
        }
        else {
            b--;
        }
    }

    cout << "false";

    return 0;
}