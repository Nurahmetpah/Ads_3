#include <iostream>
#include <vector>

using namespace std;

void bubbleSort(vector<int>& numbers) {
    int n = numbers.size();

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                swap(numbers[j], numbers[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}

void printVector(const vector<int>& numbers) {
    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
}

int main() {
    vector<int> numbers = {5, 1, 4, 2, 8};

    bubbleSort(numbers);
    printVector(numbers);

    return 0;
}
