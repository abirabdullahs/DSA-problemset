#include <bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int csum = nums[0];
    int mxsum = nums[0];

    for (int i = 1; i < nums.size(); i++) {
        csum = max(nums[i], csum + nums[i]);
        mxsum = max(mxsum, csum);
    }

    return mxsum;
}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cout << maxSubArray(nums) << endl;

    return 0;
}
