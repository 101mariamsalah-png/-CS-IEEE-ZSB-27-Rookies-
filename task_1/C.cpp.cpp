#include <iostream>
using namespace std;

int main() {
    int t;
    int rating;
    cin >> t;

  for (int i ;i<t ; i++) {
        cin >> rating;

        if (rating >= 1900) {
            cout << "Division 1" << endl;
        }
        else if (rating >= 1600) {
            cout << "Division 2" << endl;
        }
        else if (rating >= 1400) {
            cout << "Division 3" << endl;
        }
        else {
            cout << "Division 4" << endl;
        }
    }

    return 0;
}
