#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {5, 2, 9, 1, 7};

    int mn = a[0];
    int mx = a[0];

    for (int i = 1; i < a.size(); i++) {
        mn = min(mn, a[i]);
        mx = max(mx, a[i]);
    }

    cout << "Minimum = " << mn << endl;
    cout << "Maximum = " << mx << endl;

    return 0;
}
