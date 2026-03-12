#include <iostream>
using namespace std;

int comparisons = 0;
int swaps = 0;

void slowSort(int arr[], int i, int j) {
    if (i >= j)
        return;

    int m = (i + j) / 2;

    slowSort(arr, i, m);
    slowSort(arr, m + 1, j);

    comparisons++;
    if (arr[m] < arr[j]) { // descending order
        int temp = arr[m];
        arr[m] = arr[j];
        arr[j] = temp;
        swaps++;
    }

    slowSort(arr, i, j - 1);
}

int main() {
    int n;

    cout << "Enter number of integers: ";
    cin >> n;

    int arr[n];

    cout << "Enter the integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    slowSort(arr, 0, n - 1);

    cout << "\nSorted list (Descending): ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nComparisons: " << comparisons;
    cout << "\nSwaps: " << swaps << endl;

    return 0;
}
