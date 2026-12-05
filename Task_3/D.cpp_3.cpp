
#include <iostream>

using namespace std;

int main() {
    long long n;
    int k;


    cin >> n >> k;

    int digits = 0;
    while (n > 0) {
        n /= k;
        digits++;
    }

    cout << digits << '\n';
    return 0;
}
