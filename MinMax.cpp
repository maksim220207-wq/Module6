#include <iostream>
#include <memory>    
#include <algorithm> 
#include <limits>    // For numeric_limits

int main() {
    std::cout << "\n--- std::unique_ptr and Min/Max Search ---" << std::endl;
    const size_t ARRAY_SIZE = 10;

    std::unique_ptr<int[]> uniqueArray = std::make_unique<int[]>(ARRAY_SIZE);

    std::cout << "Enter 10 integer values:" << std::endl;
    for (size_t i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << "Element [" << i << "]: ";
        std::cin >> uniqueArray[i];
    }

    std::cout << "\nArray elements:" << std::endl;
    for (size_t i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << uniqueArray[i] << (i < ARRAY_SIZE - 1 ? ", " : "");
    }
    std::cout << std::endl;

    int* beginPtr = uniqueArray.get();
    int* endPtr = uniqueArray.get() + ARRAY_SIZE;

    if (ARRAY_SIZE > 0) {
        int* minElementPtr = std::min_element(beginPtr, endPtr);
        int* maxElementPtr = std::max_element(beginPtr, endPtr);

        std::cout << "Minimum value: " << *minElementPtr << std::endl;
        std::cout << "Maximum value: " << *maxElementPtr << std::endl;
    }
    else {
        std::cout << "The array is empty." << std::endl;
    }

    return 0;
}