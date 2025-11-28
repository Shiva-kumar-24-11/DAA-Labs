#include <iostream>
using namespace std;

int main() {
    string s = "Aravind babu Miriyampalli";
    string p = "babu";

    int m = s.length();
    int n = p.length();
    bool found = false;

    for (int i = 0; i <= m - n; i++) {
        bool match = true;

        for (int j = 0; j < n; j++) {
            if (s[i + j] != p[j]) {
                match = false;
                break;
            }
        }

        if (match) {
            found = true;
            break;
        }
    }

    if (found)
        cout << "pattern is found";
    else
        cout << "pattern is not found";

    return 0;
}
