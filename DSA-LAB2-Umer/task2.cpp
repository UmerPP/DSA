#include<iostream>
#include<string>
using namespace std;

int main()
{
int a, *pa;      // Statement 1
pa = &a;           // Statement 2

cout<<"pa * 3 = "<<pa*3;
}