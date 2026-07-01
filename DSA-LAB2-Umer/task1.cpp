#include<iostream>
#include<string>
using namespace std;

int main()
{
    cout << "Memory occupied by int: " << sizeof(int) << " bytes" << endl;
    cout << "Memory occupied by long: " << sizeof(long) << " bytes" << endl;
    cout << "Memory occupied by double: " << sizeof(double) << " bytes" << endl;
    cout << "Memory occupied by float: " << sizeof(float) << " bytes" << endl;
    cout << "Memory occupied by char: " << sizeof(char) << " bytes" << endl;

    return 0;
}
