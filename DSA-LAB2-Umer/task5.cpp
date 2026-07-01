#include <iostream>
using namespace std;

int main()
{
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    int *arr = new int[size];

    cout << "Enter " << size << " integer values:" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    double average = (double)sum / size;

    cout << "\nSum = " << sum << endl;
    cout << "Average = " << average << endl;

    delete[] arr;
    arr = nullptr;
    return 0;
}