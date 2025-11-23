#include <iostream>
#include <vector>
#include <algorithm> 
#include <random>    
#include <string>

void printVector(const std::vector<int>& vec, const std::string& label) {
    std::cout << label << ": [";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i] << (i < vec.size() - 1 ? ", " : "");
    }
    std::cout << "]" << std::endl;
}

int main() {
    std::cout << "\n--- Vector Initialization and Sorting ---" << std::endl;
    const int VECTOR_SIZE = 10;

    std::vector<int> numbers(VECTOR_SIZE);

    std::random_device rd;
    std::mt19937 generator(rd());
    std::uniform_int_distribution<> distribution(1, 100);

    for (int& num : numbers) {
        num = distribution(generator);
    }

    printVector(numbers, "Vector before sorting");

    std::sort(numbers.begin(), numbers.end());

    printVector(numbers, "Vector after sorting ");

    return 0;
}