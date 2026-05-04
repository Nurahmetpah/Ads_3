#include <iostream>
#include <queue>
#include <vector>

using namespace std;

class KthLargest {
private:
    int k;
    priority_queue<int, vector<int>, greater<int>> smallestK;

public:
    KthLargest(int kValue, vector<int> nums) {
        k = kValue;

        for (int number : nums) {
            add(number);
        }
    }

    int add(int value) {
        smallestK.push(value);

        if ((int)smallestK.size() > k) {
            smallestK.pop();
        }

        return smallestK.top();
    }
};

int main() {
    vector<int> nums = {4, 5, 8, 2};
    KthLargest kthLargest(3, nums);

    cout << kthLargest.add(3) << endl;
    cout << kthLargest.add(5) << endl;
    cout << kthLargest.add(10) << endl;
    cout << kthLargest.add(9) << endl;
    cout << kthLargest.add(4) << endl;

    return 0;
}
