#include <iostream>
#include <queue>
#include <vector>

using namespace std;

class MedianFinder {
private:
    priority_queue<int> leftHalf;
    priority_queue<int, vector<int>, greater<int>> rightHalf;

public:
    void addNum(int num) {
        if (leftHalf.empty() || num <= leftHalf.top()) {
            leftHalf.push(num);
        } else {
            rightHalf.push(num);
        }

        if (leftHalf.size() > rightHalf.size() + 1) {
            rightHalf.push(leftHalf.top());
            leftHalf.pop();
        }

        if (rightHalf.size() > leftHalf.size() + 1) {
            leftHalf.push(rightHalf.top());
            rightHalf.pop();
        }
    }

    double findMedian() {
        if (leftHalf.size() == rightHalf.size()) {
            return (leftHalf.top() + rightHalf.top()) / 2.0;
        }

        if (leftHalf.size() > rightHalf.size()) {
            return leftHalf.top();
        }

        return rightHalf.top();
    }
};

int main() {
    MedianFinder medianFinder;

    medianFinder.addNum(1);
    medianFinder.addNum(2);
    cout << medianFinder.findMedian() << endl;

    medianFinder.addNum(3);
    cout << medianFinder.findMedian() << endl;

    return 0;
}
