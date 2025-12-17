#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int nums[] = {5, 15, 22, 1, -15, 24};
    int size = 6;
    int smallest = INT_MAX;
    int largest = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        smallest = min(smallest, nums[i]);
        largest = max(largest, nums[i]);
        // if (nums[i] < smallest)
        // {
        //     smallest = nums[i];
        // }
    }
    cout << "smallest number is " << smallest << endl;
    cout << "largest number " << largest << endl;

    // int size = 5;
    // int marks[size];
    // for (int i = 0; i < size; i++)
    // {
    //     cout << "Enter mark " << i + 1 << ": ";
    //     cin >> marks[i];
    // }
    // int marks[5] = {85, 90, 78, 92, 88};
    // cout << marks[2] << "\n";
    // cout << sizeof(marks);
    return 0;
}