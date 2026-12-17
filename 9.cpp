#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool cmp(int a, int b)
{
    if (abs(a) < q abs(b))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    vector<int> v;

    v.push_back(100);
    v.push_back(20);
    v.push_back(5);
    v.push_back(25);
    v.push_back(-91);
    v.push_back(35);
    v.push_back(-90);
    v.push_back(2);
    v.push_back(-40);
    v.push_back(80);
    v.push_back(-60);
    v.push_back(10);

    sort(v.begin(), v.end(), cmp);

    cout << "Descending: ";
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}