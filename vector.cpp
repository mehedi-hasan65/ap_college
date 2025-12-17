#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> vec = {1, 2, 3};
    cout << "size= " << vec.size() << endl;
    vec.push_back(25);
    vec.pop_back();
    for (int i : vec)
    {
        cout << i << endl;
    }
    cout << vec.front() << endl;
    cout << vec.back() << endl;
    cout << vec.at(2) << endl;

    return 0;
}