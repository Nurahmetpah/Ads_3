#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int maxArea(vector<int> height) {
    int left = 0;
    int right = height.size() - 1;
    int bestArea = 0;

    while (left < right) {
        int width = right - left;
        int currentHeight = min(height[left], height[right]);
        bestArea = max(bestArea, width * currentHeight);

        if (height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }

    return bestArea;
}

int main() {
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};

    cout << maxArea(height) << endl;

    return 0;
}
