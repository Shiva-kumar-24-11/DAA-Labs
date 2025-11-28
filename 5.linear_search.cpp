#include <iostream>
#include <vector>
using namespace std;

void linear_search(const vector<int>& arr, int key) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == key) {
            cout << "Element found" << endl;
            return;
        }
    }
    cout << "Element not found" << endl;
}

int main() {
    vector<int> arr = {1, 3, 7, 5, 2, 6, 4, 8};
    int key = 5;

    linear_search(arr, key);

    return 0;
}
