#include <iostream>

using namespace std;

void printTwoDecimals(double num) {

    int totalCents = (int)(num * 100 + 0.5);

    int wholePart = totalCents / 100;
    int decimalPart = totalCents % 100;

    cout << wholePart << ".";


    if (decimalPart < 10) {
        cout << "0";
    }

    cout << decimalPart << endl;
}

int main() {
    int x;
    double y;

    cin >> x >> y;

    if (x % 5 == 0 && (x + 0.50) <= y) {
        y = y - x - 0.50;
    }


    printTwoDecimals(y);

    return 0;
}
