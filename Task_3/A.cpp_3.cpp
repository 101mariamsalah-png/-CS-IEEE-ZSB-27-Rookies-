#include <iostream>
using namespace std;

int main() {
    long long h, a;
    cin >> h >> a;

    long long ans = (h + a - 1) / a;
    cout << ans << "\n";

    return 0;
}
