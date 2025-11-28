#include <iostream>
#include <algorithm>
using namespace std;

struct item {
    int wt;
    int val;
    double ratio;
};

int main() {
    int n;
    cin >> n;

    item items[n];
    for (int i = 0; i < n; i++) {
        cin >> items[i].wt >> items[i].val;
        items[i].ratio = (double)items[i].val / items[i].wt;
    }

    sort(items, items + n, [](const item &a, const item &b) {
        return a.ratio > b.ratio;
    });

    int capacity;
    cin >> capacity;

    double total_value = 0;
    int current_weight = 0;

    for (int i = 0; i < n; i++) {
        if (current_weight + items[i].wt <= capacity) {
            current_weight += items[i].wt;
            total_value += items[i].val;
        } else {
            int remaining = capacity - current_weight;
            total_value += items[i].val * ((double)remaining / items[i].wt);
            break;
        }
    }

    cout << total_value;
    return 0;
}
