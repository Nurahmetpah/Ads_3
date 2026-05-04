#include <iostream>
#include <vector>

using namespace std;

void heapify(vector<int>& numbers, int size, int rootIndex) {
    int largest = rootIndex;
    int left = 2 * rootIndex + 1;
    int right = 2 * rootIndex + 2;

    if (left < size && numbers[left] > numbers[largest]) {
        largest = left;
    }

    if (right < size && numbers[right] > numbers[largest]) {
        largest = right;
    }

    if (largest != rootIndex) {
        swap(numbers[rootIndex], numbers[largest]);
        heapify(numbers, size, largest);
    }
}

void heapSort(vector<int>& numbers) {
    int n = numbers.size();

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(numbers, n, i);
    }

    for (int i = n - 1; i > 0; i--) {
        swap(numbers[0], numbers[i]);
        heapify(numbers, i, 0);
    }
}

void printVector(const vector<int>& numbers) {
    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {12, 11, 13, 5, 6, 7};

    heapSort(numbers);
    printVector(numbers);

    return 0;
}
