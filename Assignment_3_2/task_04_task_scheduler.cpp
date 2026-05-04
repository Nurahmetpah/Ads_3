#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int leastInterval(vector<char> tasks, int n) {
    vector<int> counts(26, 0);

    for (char task : tasks) {
        counts[task - 'A']++;
    }

    int maxCount = *max_element(counts.begin(), counts.end());
    int numberOfMaxTasks = 0;

    for (int count : counts) {
        if (count == maxCount) {
            numberOfMaxTasks++;
        }
    }

    int neededTime = (maxCount - 1) * (n + 1) + numberOfMaxTasks;
    return max(neededTime, (int)tasks.size());
}

int main() {
    vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
    int n = 2;

    cout << leastInterval(tasks, n) << endl;

    return 0;
}
