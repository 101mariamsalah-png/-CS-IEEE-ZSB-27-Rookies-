#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    cin >> s;

    bool allUpper = true;
    bool restUpper = true;

    for (size_t i = 0; i < s.size(); i++) {
        if (!isupper(static_cast<unsigned char>(s[i]))) {
            allUpper = false;
        }
        if (i > 0 && !isupper(static_cast<unsigned char>(s[i]))) {
            restUpper = false;
        }
    }

    if (allUpper || restUpper) {
        for (char &c : s) {
            if (isupper(static_cast<unsigned char>(c))) {
                c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
            } else {
                c = static_cast<char>(toupper(static_cast<unsigned char>(c)));
            }
        }
    }

    cout << s << '\n';
    return 0;
}
