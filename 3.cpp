#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

int main()
{
    priority_queue<pair<int, string>> pq;
    pq.push({1, "Amit"});
    pq.push({2, "Riya"});
    pq.push({3, "Karan"});
    pq.push({4, "Neha"});
    pq.push({5, "Sita"});
    pq.push({6, "Dev"});
    pq.push({7, "Mohit"});
    pq.push({8, "Pooja"});
    pq.push({9, "Rahul"});
    pq.push({10, "Anjali"});
    pq.push({11, "Zoya"});
    pq.push({12, "Vikas"});

    pair<int, string> p;
    p = pq.top();
    cout << p.first << "," << p.second << endl;
    pq.pop();

    return 0;
}