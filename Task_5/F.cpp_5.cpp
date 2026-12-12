#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int weight, n;
    cin >> weight >> n;

    vector<int> w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    vector<bool> attached(n + 1, false);

    int q;
    cin >> q;

    while (q--) {
        int p;
        cin >> p;

        if (!attached[p]) {
            attached[p] = true;
            weight += w[p];
        } else {
            attached[p] = false;
            weight -= w[p];
        }

        cout << weight << "\n";
    }

    return 0;
}
