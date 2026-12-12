#include <iostream>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;

    long long total = n * (n + 1) / 2;
    if (total % 2 != 0) {
        cout << "NO\n";
        return 0;
    }

    long long target = total / 2;
    set<int> set1, set2;

    for (int i = static_cast<int>(n); i >= 1; --i) {
        if (i <= target) {
            set1.insert(i);
            target -= i;
        } else {
            set2.insert(i);
        }
    }

    cout << "YES\n";

    cout << set1.size() << '\n';
    for (int x : set1) {
        cout << x << ' ';
    }
    cout << '\n';

    cout << set2.size() << '\n';
    for (int x : set2) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
