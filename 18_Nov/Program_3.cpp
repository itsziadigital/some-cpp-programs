#include <iostream>
using namespace std;
int main()
{
    long long pass = 1171811;
    long long n = pass;
    int l_digit, r_digit;
    bool leftaccess = true, rightaccess = true;
    int digit = 0;
    long long rev = 0;
    char ch = ' ';

    for (long long i = n; i > 0; i = i / 10)
    {
        digit = i % 10;
        rev = rev * 10 + digit;
    }

    while (n > 0 && rev > 0)
    {
        l_digit = rev % 10;
        r_digit = n % 10;

        cout << "Enter Pass Character: ";
        cin >> ch;

        if (rightaccess && r_digit == ch - '0')
        {
            rightaccess = true;
        }
        else{
            rightaccess = false;
        }

        if (leftaccess && l_digit == ch - '0')
        {
            leftaccess = true;
        }
        else
        {
            leftaccess = false;
        }
        n = n / 10;
            rev = rev / 10;
    }
    if (leftaccess || rightaccess)
    {
        cout << "Access Granted";
    }
    else
    {
        cout << "Access Denied";
    }
}