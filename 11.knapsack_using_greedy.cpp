#include <iostream>
#include <algorithm>
using namespace std;

struct item {
    int wt;
    int val;
    double ratio;
};

int main() {
    int size;
    cout << "Enter total items: ";
    cin >> size;

    item items[size];

    cout << "Enter details of items:\n";
    for (int i = 0; i < size; i++) {
        cout << "Enter item[" << i << "] wt: ";
        cin >> items[i].wt;
        cout << "Enter item[" << i << "] val: ";
        cin >> items[i].val;
        items[i].ratio = (double)items[i].val / items[i].wt;
    }

    sort(items, items + size, [](const item &a, const item &b) {
        return a.ratio > b.ratio;
    });

    int capacity;
    cout << "Enter total capacity: ";
    cin >> capacity;

    double total_value = 0;
    int current_weight = 0;

    cout << "\nSelected items:\n";

    for (int i = 0; i < size; i++) {
        if (current_weight + items[i].wt <= capacity) {
            current_weight += items[i].wt;
            total_value += items[i].val;
            cout << "Taken full: wt=" << items[i].wt << " val=" << items[i].val << endl;
        } else {
            int remaining = capacity - current_weight;
            double fraction = (double)remaining / items[i].wt;
            total_value += items[i].val * fraction;
            current_weight += remaining;

            cout << "Taken fraction: wt=" << remaining 
                 << " val=" << items[i].val * fraction << endl;
            break;
        }
    }

    cout << "\nTotal value: " << total_value << endl;
    cout << "Total weight picked: " << current_weight << endl;

    return 0;
}
