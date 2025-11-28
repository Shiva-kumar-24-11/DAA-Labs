#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {5, 2, 8, 4, 6};

    // Step 1: Find the maximum number
    int max_number = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > max_number) {
            max_number = arr[i];
        }
    }

    // Step 2: Initialize count array with zeros
    vector<int> count(max_number + 1, 0);

    // Step 3: Count the occurrences
    for (int i = 0; i < arr.size(); i++) {
        count[arr[i]]++;
    }

    // Step 4: Build the sorted output
    vector<int> output;
    for (int i = 0; i < count.size(); i++) {
        for (int j = 0; j < count[i]; j++) {
            output.push_back(i);
        }
    }

    // Step 5: Print final count array
    cout << "Final count array: ";
    for (int i = 0; i < count.size(); i++) {
        cout << count[i] << " ";
    }
    cout << endl;

    // Step 6: Print sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < output.size(); i++) {
        cout << output[i] << " ";
    }
    cout << endl;

    return 0;
}
