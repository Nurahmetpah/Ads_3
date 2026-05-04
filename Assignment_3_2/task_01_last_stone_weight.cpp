#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int lastStoneWeight(vector<int> stones) {
    priority_queue<int> weights;

    for (int stone : stones) {
        weights.push(stone);
    }

    while (weights.size() > 1) {
        int heaviest = weights.top();
        weights.pop();

        int secondHeaviest = weights.top();
        weights.pop();

        if (heaviest != secondHeaviest) {
            weights.push(heaviest - secondHeaviest);
        }
    }

    if (weights.empty()) {
        return 0;
    }

    return weights.top();
}

int main() {
    vector<int> stones = {2, 7, 4, 1, 8, 1};

    cout << lastStoneWeight(stones) << endl;

    return 0;
}
