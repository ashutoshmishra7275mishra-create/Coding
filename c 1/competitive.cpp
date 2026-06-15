#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {789, 987, 897};

    int d = nums[0] % 10;
    for (int x : nums)
        if (x % 10 != d) return 0;

    for (int i = 0; i < nums.size(); i++)
        cout << d;
}
