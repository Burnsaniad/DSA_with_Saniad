#include <bits/stdc++.h>
using namespace std;

struct Item {
    int profit, weight;
};

bool cmp(Item a, Item b) {
    return (double)a.profit / a.weight > (double)b.profit / b.weight;
}

double fractionalKnapsack(int capacity, vector<Item> &items) {
    sort(items.begin(), items.end(), cmp);

    double totalprofit = 0.0;

    for (auto item : items) {
        if (capacity >= item.weight) {
            capacity -= item.weight;
            totalprofit += item.profit;
        } else {
            totalprofit += item.profit * ((double)capacity / item.weight);
            break;
        }
    }

    return totalprofit;
}

int main() {
    int n;
    cin >> n;

    vector<Item> items(n);

    for (int i = 0; i < n; i++) {
        cin >> items[i].profit >> items[i].weight;
    }

    int capacity;
    cin >> capacity;

    double result = fractionalKnapsack(capacity, items);

    cout<< fixed << setprecision(2);
    cout <<"Maximum profit: " << result << endl;
    return 0;
}
