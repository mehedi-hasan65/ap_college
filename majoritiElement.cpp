#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> &nums)
{
    int n = nums.size();
    // moors voting algorithm
    int freq = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans = nums[i];
        }
        if (ans == nums[i])
        {
            freq++;
        }
        else
        {
            freq--;
        }
    }

    // bruteforce
    // for (int val : nums)
    // {
    //     int freq = 0;
    //     for (int el : nums)
    //     {
    //         if (el == val)
    //         {
    //             freq++;
    //         }
    //     }
    //     if (freq > n / 2)
    //     {
    //         return val;
    //     }
    // }
    return ans;
}
int main()
{
    int n;
    cout << "Enter the size of the vector:";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the elements of the vector:";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    int result = majorityElement(nums);
    // if (result != -1)
    cout << "Majority Element: " << result;
    // else
    //     cout << "No Majority Element found";

    return 0;
}