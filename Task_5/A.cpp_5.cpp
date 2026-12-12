#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    int cur = 1;
    int max_rep = 1;

    for (size_t i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            ++cur;
        } else {
            cur = 1;
        }
        max_rep = max(max_rep, cur);
    }

    cout << max_rep << '\n';
    return 0;
}
