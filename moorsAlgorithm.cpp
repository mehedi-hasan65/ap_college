#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> vec, int target)
{
    vector<int> ans;
    int n = vec.size();
    int i = 0, j = n - 1;
    while (i < j)
    {
        int pairSum = vec[i] + vec[j];
        if (pairSum > target)
        {
            j--;
        }
        else if (pairSum < target)
        {
            i++;
        }
        else
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    // brute force method
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = i + 1; j < n; j++)
    //     {
    //         if (vec[i] + vec[j] == target)
    //         {
    //             ans.push_back(i);
    //             ans.push_back(j);
    //             return ans;
    //         }
    //     }
    // }
    return ans;
}

int main()
{

    int size;
    cout << "Enter the size of the vector:";
    cin >> size;
    vector<int> vec(size);
    cout << "Enter the elements of the vector:";
    for (int i = 0; i < size; i++)
    {
        cin >> vec[i];
    }
    int target;
    cout << "Set the target:";
    cin >> target;
    vector<int> ans = pairSum(vec, target);
    cout << ans[0] << "," << ans[1] << endl;
    return 0;
}
