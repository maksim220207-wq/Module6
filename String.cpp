#include <iostream>
#include <cstring> 

void reverseString(char* str) {
    if (str == nullptr) {
        return;
    }

    size_t length = std::strlen(str);
    char* start = str;
    char* end = str + length - 1;

    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main() {
    const int MAX_SIZE = 256;
    char inputString[MAX_SIZE];

    std::cout << "--- C-Style String Reversal ---" << std::endl;
    std::cout << "Enter a string (max 255 chars): ";
    std::cin.getline(inputString, MAX_SIZE);

    std::cout << "Original string: " << inputString << std::endl;

    reverseString(inputString);

    std::cout << "Reversed string: " << inputString << std::endl;

    return 0;
}