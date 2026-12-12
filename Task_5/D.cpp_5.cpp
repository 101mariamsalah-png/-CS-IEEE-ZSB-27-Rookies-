#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    map<int, int> pos;

    for (int i = 1; i <= n; i++) {
        int val;
        cin >> val;

        int need = x - val;
        if (pos.count(need)) {
            cout << pos[need] << " " << i << "\n";
            return 0;
        }

        pos[val] = i;
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}
