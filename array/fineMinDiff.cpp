#include <bits/stdc++.h>
using namespace std;

int findMinDiff(vector<int>& arr, int m) {
    int n = arr.size();

    if (m > n)
        return -1;

    sort(arr.begin(), arr.end());

    int ans = arr[m - 1] - arr[0];

    for (int f = 0, l = m - 1; l < n; f++, l++) {
        ans = min(ans, arr[l] - arr[f]);
    }

    return ans;
}

int main() {
    vector<int> arr = {3, 4, 1, 9, 56, 7, 9, 12};
    int m = 5;

    cout << findMinDiff(arr, m) << endl;

    return 0;
}