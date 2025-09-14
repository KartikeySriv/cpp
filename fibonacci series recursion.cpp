#include <iostream>
#include <vector>
using namespace std;

int fac(int num)
{
    if (num == 1 || num == 0)
    {
        return num;
    }
    return fac(num - 1) + fac(num - 2);
}

int main()
{
    cout << fac(0);
    return 0;
}