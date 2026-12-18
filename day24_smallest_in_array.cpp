#include <iostream>
#include <vector>
using namespace std;

// Find and print the smallest element in an array.
int findSmallest(const vector<int>& nums) {
    int smallest = nums[0];

    for (int value : nums) {
        if (value < smallest) {
            smallest = value;
        }
    }

    return smallest;
}

int main() {
    vector<int> nums = {34, 12, 67, 3, 29};

    cout << "Smallest number: " << findSmallest(nums) << endl;

    return 0;
}
