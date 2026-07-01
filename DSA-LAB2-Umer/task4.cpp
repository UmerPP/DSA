#include <iostream>
using namespace std;

void swapValues(int *pa, int *pb)
{
    int temp = *pa;
    *pa = *pb;
    *pb = temp;
}

int main()
{
    int a = 5, b = 10;
    int *pa = &a;
    int *pb = &b;

    cout << "Before swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    swapValues(pa, pb);

    cout << "After swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}