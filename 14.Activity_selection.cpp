#include <iostream>
#include <algorithm>
using namespace std;

struct Job {
    int deadline;
    int profit;
};

int main() {
    int n;
    cin >> n;

    Job jobs[n];
    int maxd = 0;

    for (int i = 0; i < n; i++) {
        cin >> jobs[i].deadline >> jobs[i].profit;
        if (jobs[i].deadline > maxd)
            maxd = jobs[i].deadline;
    }

    sort(jobs, jobs + n, [](Job &a, Job &b) {
        return a.profit > b.profit;
    });

    int slots[maxd];
    Job selected[maxd];

    for (int i = 0; i < maxd; i++)
        slots[i] = 0;

    int totalProfit = 0;

    for (int i = 0; i < n; i++) {
        int d = jobs[i].deadline;
        for (int j = d - 1; j >= 0; j--) {
            if (slots[j] == 0) {
                slots[j] = 1;
                selected[j] = jobs[i];
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    for (int i = 0; i < maxd; i++) {
        if (slots[i] == 1)
            cout << selected[i].deadline << " " << selected[i].profit << endl;
    }

    cout << totalProfit;
    return 0;
}
