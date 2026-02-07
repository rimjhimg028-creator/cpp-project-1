#include <iostream>
using namespace std;

void checkEvenOdd(int num)
{
    if(num % 2 == 0)
        cout << "The number is EVEN" << endl;
    else
        cout << "The number is ODD" << endl;
}

int main()
{
    int number;
    char choice;

    cout << "EVEN / ODD NUMBER CHECKER\n";

    do
    {
        cout << "\nEnter an integer: ";
        cin >> number;

        checkEvenOdd(number);

        cout << "Check another number? (y/n): ";
        cin >> choice;

    } while(choice == 'y' || choice == 'Y');

    cout << "\nProgram Ended\n";

    return 0;
}
