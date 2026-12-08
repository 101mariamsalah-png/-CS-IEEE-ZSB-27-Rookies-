#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        bool found = false;
        for (long long a = 2; a * a <= n; ++a) {
            if (n % a == 0) {
                long long rem = n / a;
                for (long long b = a + 1; b * b <= rem; ++b) {
                    if (rem % b == 0) {
                        long long c = rem / b;
                        if (c > b) {

                            cout << "YES" << a << " " << b << " " << c << endl;

                            found = true;
                            break;
                        }
                    }
                }
            }
            if (found) break;
        }

        if (!found) cout << "NO";
    }

    return 0;
}
