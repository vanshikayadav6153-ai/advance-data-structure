#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

int main()
{
    priority_queue<pair<string, int>, vector<pair<string, int>>, greater<pair<string, int>>> pq;
    pq.push({"Amit", 1});
    pq.push({"Riya", 2});
    pq.push({"Karan", 3});
    pq.push({"Neha", 4});
    pq.push({"Sita", 5});
    pq.push({"Dev", 6});
    pq.push({"Mohit", 7});
    pq.push({"Pooja", 8});
    pq.push({"Rahul", 9});
    pq.push({"Anjali", 10});
    pq.push({"Zoya", 11});
    pq.push({"Vikas", 12});

    while (!pq.empty())
    {
        pair<string, int> p = pq.top();
        cout << p.first << "," << p.second << endl;
        pq.pop();
    }

    return 0;
}