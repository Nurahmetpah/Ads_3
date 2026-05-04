#include <iostream>
#include <vector>

using namespace std;

int binarySearch(const vector<int>& numbers, int target) {
    int left = 0;
    int right = numbers.size() - 1;

    while (left <= right) {
        int middle = left + (right - left) / 2;

        if (numbers[middle] == target) {
            return middle;
        }

        if (numbers[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }

    return -1;
}

int main() {
    vector<int> numbers = {1, 3, 5, 7, 9, 11};
    int target = 7;

    int index = binarySearch(numbers, target);

    if (index == -1) {
        cout << "Target was not found" << endl;
    } else {
        cout << "Target found at index " << index << endl;
    }

    return 0;
}
