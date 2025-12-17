#include <iostream>
using namespace std;
int sumArray(int arr[], int size)
{
    int sum = 0;
    int product = 1;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int productArray(int arr[], int size)
{
    int product = 1;
    for (int i = 0; i < size; i++)
    {
        product *= arr[i];
    }
    return product;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    sumArray(arr, size);
    cout << "Sum of array elements: " << sumArray(arr, size) << endl;
    productArray(arr, size);
    cout << "Product of array elements: " << productArray(arr, size) << endl;
    return 0;
}
