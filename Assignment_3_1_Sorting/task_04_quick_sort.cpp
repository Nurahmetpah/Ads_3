#include <iostream>
#include <vector>

using namespace std;

int partitionArray(vector<int>& numbers, int low, int high) {
    int pivot = numbers[high];
    int smallerIndex = low - 1;

    for (int current = low; current < high; current++) {
        if (numbers[current] <= pivot) {
            smallerIndex++;
            swap(numbers[smallerIndex], numbers[current]);
        }
    }

    swap(numbers[smallerIndex + 1], numbers[high]);
    return smallerIndex + 1;
}

void quickSort(vector<int>& numbers, int low, int high) {
    if (low >= high) {
        return;
    }

    int pivotIndex = partitionArray(numbers, low, high);

    quickSort(numbers, low, pivotIndex - 1);
    quickSort(numbers, pivotIndex + 1, high);
}

void printVector(const vector<int>& numbers) {
    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {10, 7, 8, 9, 1, 5};

    quickSort(numbers, 0, numbers.size() - 1);
    printVector(numbers);

    return 0;
}
