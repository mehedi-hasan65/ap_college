#include <iostream>
using namespace std;

void uniqueElement(int arr[], int size)
{
    cout << "Unique elements are: ";

    for (int i = 0; i < size; i++)
    {
        int j;
        for (j = 0; j < size; j++)
        {
            if (i != j && arr[i] == arr[j])
            {
                break; // duplicate found
            }
        }

        if (j == size)
        {
            cout << arr[i] << " ";
        }
    }
}

int main()
{
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    cout << "Enter the elements of the array:" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    uniqueElement(arr, size);

    return 0;
}
