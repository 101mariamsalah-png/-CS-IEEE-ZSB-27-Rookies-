
#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;

    int a[35] = {0};
    a[0] = 1;

    for (int i = 0; i < n; i++) {
        for (int j = i; j >= 1; j--) {
            a[j] = a[j] + a[j - 1];
        }

        string line = "";
        for (int j = 0; j <= i; j++) {
            if (j > 0) {
                line += " ";
            }
            line += to_string(a[j]);
        }
        cout << line << '\n';
    }

    return 0;
}
