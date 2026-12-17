#include <iostream>
#include <queue>
using namespace std;

int main()
{
    priority_queue<int> pq;
    pq.push(100);
    pq.push(20);
    pq.push(5);
    pq.push(25);
    pq.push(15);
    pq.push(35);
    pq.push(30);
    pq.push(2);
    pq.push(40);
    pq.push(80);
    pq.push(60);
    pq.push(10);

    cout << "Size: " << pq.size() << endl;
    cout << "Top: " << pq.top() << endl;

    cout << "Sab elements: ";
    while (!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;

    return 0;
}