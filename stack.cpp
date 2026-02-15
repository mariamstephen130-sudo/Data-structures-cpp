#include <iostream>
using namespace std;

int main() {
    int stack[5];
    int top = -1;

    // Push
    stack[++top] = 10;
    stack[++top] = 20;
    stack[++top] = 30;

    // Pop
    cout << "Popped: " << stack[top--] << endl;

    return 0;
}
