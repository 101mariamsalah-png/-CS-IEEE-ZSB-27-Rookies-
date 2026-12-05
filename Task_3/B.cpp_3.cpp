#include <iostream>
using namespace std;

const int MAXN = 205;

void readArray(int arr[], int size) {
    for (int i = 1; i <= size; ++i) {
        cin >> arr[i];
    }
}

bool isAdjustablePeak(const int r[], int idx) {
    return (r[idx] > r[idx - 1] + 1) && (r[idx] > r[idx + 1] + 1);
}

void restoreInitialHeights(int r[], int n, int k) {
    for (int i = 2; i <= 2 * n; i += 2) {
        if (k > 0 && isAdjustablePeak(r, i)) {
            r[i] -= 1;
            k -= 1;
        }
    }
}

void printArray(const int arr[], int size) {
    for (int i = 1; i <= size; ++i) {
        cout << arr[i] << (i == size ? "\n" : " ");
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    int totalPoints = 2 * n + 1;
    int r[MAXN];

    readArray(r, totalPoints);
    restoreInitialHeights(r, n, k);
    printArray(r, totalPoints);

    return 0;
}
