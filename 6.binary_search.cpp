#include <iostream>
#include <vector>
using namespace std;

int binary_search(const vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target) { 
            return mid; 
        }
        else if (arr[mid] < target) { 
            left = mid + 1; 
        }
        else { 
            right = mid - 1; 
        }
    }

    return -1; // Element not found
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    int target = 3;

    int result = binary_search(arr, target);

    if (result != -1) {
        cout << "Element found at index " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
