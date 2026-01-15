#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main()
{
    int size;
    cout << " Enter the size of an array ";
    cin >> size;
    int arr[size];
    cout << "Enter the element of the array:";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    // int maxSum = INT_MIN;

    // for (int st = 0; st < size; st++)
    // {
    //     int currentSum = 0;
    //     for (int end = st; end < size; end++)
    //     {
    //         currentSum += arr[end];
    //         maxSum = max(currentSum, maxSum);
    //     }
    // }
    cout << "Maximum subarray sum:" << maxSum;
    return 0;
}