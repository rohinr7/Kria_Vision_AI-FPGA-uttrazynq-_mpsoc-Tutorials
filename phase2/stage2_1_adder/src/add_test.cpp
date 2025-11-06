#include <iostream>
using namespace std;

int add(int a, int b);

int main() {
    int result = add(10, 32);
    cout << "Result = " << result << endl;

    if (result == 42)
        cout << "Test passed!" << endl;
    else
        cout << "Test failed!" << endl;

    return 0;
}
