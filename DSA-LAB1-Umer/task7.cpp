#include <iostream>
#include <vector>
using namespace std;

vector<int> findIndices(int arr[], int size, int key) {
    vector<int> indices;

    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }

    return indices;
}

int main() {
    // Test Case 1: Multiple occurrences
    int arr1[] = {2, 5, 7, 5, 9, 5};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int key1 = 5;

    vector<int> result1 = findIndices(arr1, size1, key1);

    cout << "Test Case 1 (Multiple Occurrences):" << endl;
    if (!result1.empty()) {
        cout << "Indices: ";
        for (int index : result1) {
            cout << index << " ";
        }
    } else {
        cout << "Key not found.";
    }
    cout << endl << endl;

    // Test Case 2: Key not present
    int arr2[] = {1, 2, 3, 4};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int key2 = 10;

    vector<int> result2 = findIndices(arr2, size2, key2);

    cout << "Test Case 2 (Key Not Present):" << endl;
    if (!result2.empty()) {
        cout << "Indices: ";
        for (int index : result2) {
            cout << index << " ";
        }
    } else {
        cout << "Key not found.";
    }
    cout << endl << endl;

    // Test Case 3: Empty array
    int size3 = 0;
    int key3 = 5;

    vector<int> result3 = findIndices(nullptr, size3, key3);

    cout << "Test Case 3 (Empty Array):" << endl;
    if (!result3.empty()) {
        cout << "Indices: ";
        for (int index : result3) {
            cout << index << " ";
        }
    } else {
        cout << "Key not found.";
    }

    return 0;
}