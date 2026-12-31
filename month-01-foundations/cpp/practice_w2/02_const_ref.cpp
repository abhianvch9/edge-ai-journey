#include <iostream>
#include <vector>

void printVector(const std::vector<int>& v) {
    int sum = 0;
    std::cout << "Elements: ";
    for (int val : v) {
        std::cout << val << " ";
        sum += val;
    }
    std::cout << "\nTotal sum: " << sum << "\n";
}

int main() {
    std::vector<int> numbers = {5, 10, 15, 20, 25};
    printVector(numbers);
    return 0;
}
