#include <iostream>
using namespace std;

int main() {
    int queue[5];
    int front = 0, rear = 0;

    // Enqueue
    queue[rear++] = 10;
    queue[rear++] = 20;
    queue[rear++] = 30;

    // Dequeue
    cout << "Removed: " << queue[front++] << endl;

    return 0;
}
