#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Rotate an array left by k positions.
void rotateLeft(vector<int>& nums, int k) {
    if (nums.empty()) {
        return;
    }

    k %= static_cast<int>(nums.size());
    if (k == 0) {
        return;
    }

    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
    reverse(nums.begin(), nums.end());
}

int main() {
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    int k = 2;

    rotateLeft(nums, k);

    cout << "Rotated array: ";
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        cout << nums[i] << (i + 1 == static_cast<int>(nums.size()) ? "" : " ");
    }
    cout << endl;

    return 0;
}
