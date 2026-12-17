#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int main()
{
    priority_queue<int> pq;

    pq.push(20);
    pq.push(200);
    pq.push(45);
    pq.push(60);
    pq.push(50);
    pq.push(35);
    pq.push(45);
    pq.push(80);
    pq.push(90);
    pq.push(100);
    pq.push(150);
    pq.push(170);

    cout << pq.top() << " ";

    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();
    cout << pq.top() << " ";
    pq.pop();

    return 0;
}