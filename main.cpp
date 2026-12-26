#include <iostream>

using namespace std;

int scheme(int a, int b, int c, int d) {
    return ((((a) or (not(b))) and ((c) != (d))) != (not(((a) and (d)) or ((b) and (not(c))))));
}

int main() {
    for (int a = 0; a <= 1; a++) {
        for (int b = 0; b <= 1; b++) {
            for (int c = 0; c <= 1; c++) {
                for (int d = 0; d <= 1; d++) {
                    cout << scheme(a, b, c, d);
                }
            }
        }
    }

    return 0;
}