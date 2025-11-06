#include <iostream>
#include "sum_array.h"

int main() {
    int in[N];
    for (int i = 0; i < N; i++) {
        in[i] = i + 1;
    }

    int result = sum_array(in);
    std::cout << "Sum result = " << result << std::endl;

    if (result == (N * (N + 1)) / 2) {
        std::cout << "✅ Test Passed!" << std::endl;
    } else {
        std::cout << "❌ Test Failed!" << std::endl;
    }

    return 0;
}
