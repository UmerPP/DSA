#include <iostream>
using namespace std;

void swapValues(int **ppa, int **ppb)
{
    int temp = **ppa;
    **ppa = **ppb;
    **ppb = temp;
}

int main()
{
    int a = 5, b = 10;

    int *pa = &a;
    int *pb = &b;

    int **ppa = &pa;
    int **ppb = &pb;

    cout << "Before swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    swapValues(ppa, ppb);

    cout << "After swapping:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}