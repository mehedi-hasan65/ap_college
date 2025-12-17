// #include <iostream>
// using namespace std;

// void arrIntersec(int arr1[], int size1, int arr2[], int size2)
// {
//     for (int i = 0; i < size1; i++)
//     {
//         for (int j = 0; j < size2; j++)
//         {
//             if (arr1[i] == arr2[j])
//             {
//                 cout << arr1[i] << " ";
//                 break;
//             }
//         }
//     }
// }

// int main()
// {
//     int size1;
//     cout << "Enter the size of the first array:";
//     cin >> size1;
//     int arr1[size1];
//     cout << "Enter the elements of the first array:";
//     for (int i = 0; i < size1; i++)
//     {
//         cin >> arr1[i];
//     }
//     int size2;
//     cout << "Enter the size of the second array:";
//     cin >> size2;
//     int arr2[size2];
//     cout << "Enter the elements of the second array:";
//     for (int i = 0; i < size2; i++)
//     {
//         cin >> arr2[i];
//     }
//     cout << "Intersection of arrays: ";
//     arrIntersec(arr1, size1, arr2, size2);
//     return 0;
// }

#include <iostream>
using namespace std;

void printIntersection(int arr1[], int size1, int arr2[], int size2)
{
    for (int i = 0; i < size1; i++)
    {
        for (int j = 0; j < size2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                cout << arr1[i] << " ";
                break; // avoid duplicate printing
            }
        }
    }
}

int main()
{
    int size1, size2;

    // Input size of first array
    cout << "Enter size of first array: ";
    cin >> size1;

    int arr1[size1];

    cout << "Enter elements of first array:\n";
    for (int i = 0; i < size1; i++)
    {
        cin >> arr1[i];
    }

    // Input size of second array
    cout << "Enter size of second array: ";
    cin >> size2;

    int arr2[size2];

    cout << "Enter elements of second array:\n";
    for (int i = 0; i < size2; i++)
    {
        cin >> arr2[i];
    }

    // Function call
    cout << "Intersection of arrays: ";
    printIntersection(arr1, size1, arr2, size2);

    return 0;
}
