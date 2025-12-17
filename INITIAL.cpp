#include <iostream>
using namespace std;
int main()
{
    cout << "Enter a number: ";
    int n;
    cin >> n;
    int evesum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)

        {
            evesum += i;
        }
        cout << "evesum = " << evesum << endl;

        return 0;
    }
}