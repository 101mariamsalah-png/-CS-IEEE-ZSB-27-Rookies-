#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main() {
    int H, W;
    cin >> H >> W;

    int r1 = -1, c1 = -1, r2 = -1, c2 = -1;
    bool found_first = false;

    for (int i = 0; i < H; i++) {
        string row;
        cin >> row;

        for (int j = 0; j < W; j++) {
            if (row[j] == 'o') {
                if (!found_first) {
                    r1 = i;
                    c1 = j;
                    found_first = true;
                } else {
                    r2 = i;
                    c2 = j;
                }
            }
        }
    }

    int moves = abs(r1 - r2) + abs(c1 - c2);
    cout << moves  << '\n';

    return 0;
}
