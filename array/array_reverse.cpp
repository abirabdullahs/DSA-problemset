#include <bits/stdc++.h>
using namespace std;

void reverseArray(vector<int>& a) {
    int n = a.size();

    for (int i = 0; i < n / 2; i++) {
        swap(a[i], a[n - i - 1]);
    }
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5};

    reverseArray(a);

    for (int x : a)
        cout << x << " ";

    return 0;
}
