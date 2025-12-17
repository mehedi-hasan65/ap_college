#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

void swapMaxMin(int arr[], int size)
{
    int maximum = INT_MIN;
    int minimum = INT_MAX;
    for (int i = 0; i < size; i++)
    {
        maximum = max(maximum, arr[i]);
        minimum = min(minimum, arr[i]);
    }
    int maxIndex = -1;
    int minIndex = -1;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == maximum && maxIndex == -1)
        {
            maxIndex = i;
        }
        if (arr[i] == minimum && minIndex == -1)
        {
            minIndex = i;
        }
    }
    swap(arr[maxIndex], arr[minIndex]);
}
int main()
{
    int arr[] = {2, 7, 5, 9, 6, 0, 1};
    int size = 7;

    swapMaxMin(arr, size);
    cout << "Array after swaping: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}