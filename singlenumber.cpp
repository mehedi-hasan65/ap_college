#include <iostream>
#include <vector>
using namespace std;
int linearSearch(vector<int> &vec, int key)
{
    for (int i = 0; i < vec.size(); i++)
    {
        if (v[i] == key)
        {
            return i;
        }
    }
    return -1;
}