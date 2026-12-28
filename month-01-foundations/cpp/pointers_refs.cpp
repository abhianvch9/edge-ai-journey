#include <iostream>

// 1. Pass by Value: makes a COPY of x (original stays unchanged)
void byValue(int x) {
    x = x + 10;
}

// 2. Pass by Reference (&): works directly on the ORIGINAL variable
void byReference(int& x) {
    x = x + 10;
}

// 3. Pass by Pointer (*): takes the MEMORY ADDRESS of the variable
void byPointer(int* ptr) {
    if (ptr != nullptr) {
        *ptr = *ptr + 10; // dereference (*) to modify the value at that address
    }
}

// 4. Const Reference (const &): fast like a reference, SAFE (read-only)
void printValue(const int& x) {
    std::cout << "Read-only value: " << x << " (address: " << &x << ")\n";
}

int main() {
    int score = 50;

    std::cout << "Initial score: " << score << " | Address: " << &score << "\n\n";

    byValue(score);
    std::cout << "After byValue(score):     " << score << " (no change)\n";

    byReference(score);
    std::cout << "After byReference(score): " << score << " (modified directly!)\n";

    byPointer(&score);
    std::cout << "After byPointer(&score):  " << score << " (modified via address!)\n\n";

    printValue(score);

    // Quick pointer vs reference recap
    int& ref = score;     // ref is an alias for score (must be initialized)
    int* ptr = &score;    // ptr holds the memory address of score

    ref = 100;
    std::cout << "\nAfter ref = 100  -> score: " << score << ", *ptr: " << *ptr << "\n";

    return 0;
}
