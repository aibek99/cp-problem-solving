#include <iostream>
#include <string>
using namespace std;

string s[20];

int main() {
    // freopen("cowsignal.in", "r", stdin);
    // freopen("cowsignal.out", "w", stdout);
    int n, m, k;
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++) {
        cin >> s[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= k; j++) {
            for (int r = 0; r < s[i].size(); r++) {
                for (int p = 1; p <= k; p++) {
                    cout << s[i][r];
                }
            }
            cout << endl;
        }
    }
    return 0;
}
