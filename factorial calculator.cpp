#include <iostream>
using namespace std;

long long factorial(int n)
{
    long long fact = 1;
    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int num;

    cout << "FACTORIAL CALCULATOR\n";
    cout << "Enter a non-negative integer: ";
    cin >> num;

    if(num < 0)
        cout << "Factorial not defined for negative numbers\n";
    else
        cout << "Factorial = " << factorial(num) << endl;

    return 0;
}
