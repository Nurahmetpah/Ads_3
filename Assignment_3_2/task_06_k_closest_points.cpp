#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> kClosest(vector<vector<int>> points, int k) {
    sort(points.begin(), points.end(), [](const vector<int>& first, const vector<int>& second) {
        int firstDistance = first[0] * first[0] + first[1] * first[1];
        int secondDistance = second[0] * second[0] + second[1] * second[1];
        return firstDistance < secondDistance;
    });

    vector<vector<int>> result;
    for (int i = 0; i < k && i < (int)points.size(); i++) {
        result.push_back(points[i]);
    }

    return result;
}

void printPoints(const vector<vector<int>>& points) {
    for (vector<int> point : points) {
        cout << "[" << point[0] << ", " << point[1] << "] ";
    }
    cout << endl;
}

int main() {
    vector<vector<int>> points = {{1, 3}, {-2, 2}};
    int k = 1;

    printPoints(kClosest(points, k));

    return 0;
}
