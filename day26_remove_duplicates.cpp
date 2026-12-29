#include <iostream>
#include <vector>
using namespace std;

// Remove duplicate elements from a sorted array.
int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) {
        return 0;
    }

    int writeIndex = 1;

    for (int readIndex = 1; readIndex < static_cast<int>(nums.size()); ++readIndex) {
        if (nums[readIndex] != nums[readIndex - 1]) {
            nums[writeIndex++] = nums[readIndex];
        }
    }

    return writeIndex;
}

int main() {
    vector<int> nums = {1, 1, 2, 2, 2, 3, 4, 4};

    int uniqueCount = removeDuplicates(nums);

    cout << "Unique elements: ";
    for (int i = 0; i < uniqueCount; ++i) {
        cout << nums[i] << (i + 1 == uniqueCount ? "" : " ");
    }
    cout << endl;

    return 0;
}
