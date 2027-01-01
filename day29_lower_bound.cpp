#include <iostream>
#include <vector>
using namespace std;

// Find the first index whose value is greater than or equal to target.
int lowerBound(const vector<int>& nums, int target) {
    int left = 0;
    int right = static_cast<int>(nums.size());

    while (left < right) {
        int middle = left + (right - left) / 2;

        if (nums[middle] >= target) {
            right = middle;
        } else {
            left = middle + 1;
        }
    }

    return left;
}

int main() {
    vector<int> nums = {2, 5, 8, 12, 16, 23, 38, 56};
    int target = 20;

    int index = lowerBound(nums, target);

    if (index < static_cast<int>(nums.size())) {
        cout << "Lower bound of " << target << " is index "
             << index << " (value " << nums[index] << ")" << endl;
    } else {
        cout << "Lower bound of " << target << " is index "
             << nums.size() << " (out of range)" << endl;
    }

    return 0;
}
