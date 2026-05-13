#include <iostream>
#include "IntArray.h"
#include "DoubleArray.h"

int main() {
    std::cout << "--- Testing IntArray ---\n";
    IntArray iArr(2);
    iArr.fillArray();
    iArr.printArray();

    std::cout << "\n--- Testing DoubleArray ---\n";
    DoubleArray dArr(2);
    dArr.fillArray();
    dArr.printArray();

    std::cout << "\nTest completed successfully!\n";
    return 0;
}