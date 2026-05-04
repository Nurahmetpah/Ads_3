#include <iostream>
#include <vector>

using namespace std;

int linearSearch(const vector<int>& numbers, int target) {
    for (int i = 0; i < (int)numbers.size(); i++) {
        if (numbers[i] == target) {
            return i;
        }
    }

    return -1;
}

int main() {
    vector<int> numbers = {4, 2, 7, 1, 9};
    int target = 7;

    int index = linearSearch(numbers, target);

    if (index == -1) {
        cout << "Target was not found" << endl;
    } else {
        cout << "Target found at index " << index << endl;
    }

    return 0;
}
