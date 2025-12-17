#include <iostream>
using namespace std;
int main()
{
    int i, n, j;
    cout << "Enter number : ";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            cout << "*";
        }
        if (i != n)
        {
            for (j = 0; j <= 2 * (n - i) - 3; j++)
            {
                cout << " ";
            }
        }
        if (i != n)
        {
            for (j = 0; j <= i; j++)
            {
                cout << "*";
            }
        }

        cout << endl;
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        if (i != 0)
        {
            for (j = 0; j <= (2 * i) - 1; j++)
            {
                cout << " ";
            }
        }
        for (j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}