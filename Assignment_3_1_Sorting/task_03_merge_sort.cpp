#include <iostream>
#include <vector>

using namespace std;

void mergeParts(vector<int>& numbers, int left, int middle, int right) {
    vector<int> leftPart;
    vector<int> rightPart;

    for (int i = left; i <= middle; i++) {
        leftPart.push_back(numbers[i]);
    }

    for (int i = middle + 1; i <= right; i++) {
        rightPart.push_back(numbers[i]);
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < (int)leftPart.size() && j < (int)rightPart.size()) {
        if (leftPart[i] <= rightPart[j]) {
            numbers[k] = leftPart[i];
            i++;
        } else {
            numbers[k] = rightPart[j];
            j++;
        }
        k++;
    }

    while (i < (int)leftPart.size()) {
        numbers[k] = leftPart[i];
        i++;
        k++;
    }

    while (j < (int)rightPart.size()) {
        numbers[k] = rightPart[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& numbers, int left, int right) {
    if (left >= right) {
        return;
    }

    int middle = left + (right - left) / 2;

    mergeSort(numbers, left, middle);
    mergeSort(numbers, middle + 1, right);
    mergeParts(numbers, left, middle, right);
}

void printVector(const vector<int>& numbers) {
    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {38, 27, 43, 3, 9, 82, 10};

    mergeSort(numbers, 0, numbers.size() - 1);
    printVector(numbers);

    return 0;
}
