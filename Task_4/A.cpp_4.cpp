#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    const int MAX_X = 1000000;


    vector<int> div_cnt(MAX_X + 1, 0);

    for (int i = 1; i <= MAX_X; ++i) {
        for (int j = i; j <= MAX_X; j += i) {
            div_cnt[j]++;
        }
    }

    int n;
    cin >> n;
    while (n--) {
        int x;
        cin >> x;
        cout << div_cnt[x] << '\n';
    }

    return 0;
}
