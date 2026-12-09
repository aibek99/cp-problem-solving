#include <bits/stdc++.h>
using namespace std;

struct Measurement{
    int day;
    string name;
    int change;
};

Measurement measurement[105];

bool cmp(Measurement a, Measurement b) {
    return a.day < b.day;
}

set<string> wall = {"Bessie", "Elsie", "Mildred"};

bool compare(set<string> tmp) {
    if (wall != tmp) {
        wall = tmp;
        return true;
    }
    return false;
}

int main() {
    freopen("measurement.in", "r", stdin);
    freopen("measurement.out", "w", stdout);
    int measurements, adjustment = 0;
    cin >> measurements;
    for (int i = 1; i <= measurements; i++) {
        cin >> measurement[i].day >> measurement[i].name >> measurement[i].change;
    }
    sort(measurement + 1, measurement + measurements + 1, cmp);

    map<string, int> cowMilk = {{"Bessie", 7}, {"Elsie", 7}, {"Mildred", 7}};
    for (int i = 1; i <= measurements; i++) {
        cowMilk[measurement[i].name] += measurement[i].change;
        
        if (i == measurements || measurement[i].day != measurement[i + 1].day) {
            set<string> tmp;
            int tmpMx = 0;

            for (auto j : cowMilk) {
                tmpMx = max(tmpMx, j.second);
            }
            for (auto j : cowMilk) {
                if (j.second == tmpMx) {
                    tmp.insert(j.first);
                }
            }

            if (compare(tmp)) {
                adjustment++;
            }
        }
    }
    cout << adjustment << endl;
    return 0;
}
