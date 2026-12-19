#include <iostream>
#include <limits>
#include <vector>
using namespace std;

// Find the second-smallest distinct element in an array.
int findSecondSmallest(const vector<int>& nums) {
    int smallest = numeric_limits<int>::max();
    int secondSmallest = numeric_limits<int>::max();

    for (int value : nums) {
        if (value < smallest) {
            secondSmallest = smallest;
            smallest = value;
        } else if (value > smallest && value < secondSmallest) {
            secondSmallest = value;
        }
    }

    if (secondSmallest == numeric_limits<int>::max()) {
        return -1;
    }
    return secondSmallest;
}

int main() {
    vector<int> nums = {34, 12, 67, 3, 29};

    cout << "Second smallest number: "
         << findSecondSmallest(nums) << endl;

    return 0;
}
