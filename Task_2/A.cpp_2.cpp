#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;

    for (int tc = 0; tc < t; tc++) {
        int n;
        string s;
        cin >> n >> s;

        bool visited[26] = {false};
        int total = 0;

        for (int i = 0; i < n; i++) {
            int pos = s[i] - 'A';
            if (visited[pos] == false) {
                total += 2;
                visited[pos] = true;
            } else {
                total += 1;
            }
        }

        cout << total << "\n";
    }

    return 0;
}
