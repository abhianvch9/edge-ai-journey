#include <iostream>

// Pass by reference (&)
void swapInts(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Pass by pointer (*)
void swapViaPtr(int* a, int* b) {
    if (a == nullptr || b == nullptr) {
        return; // Safety check against null pointers
    }
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    std::cout << "Before swapInts:   x = " << x << ", y = " << y << "\n";
    swapInts(x, y);
    std::cout << "After swapInts:    x = " << x << ", y = " << y << "\n\n";

    std::cout << "Before swapViaPtr: x = " << x << ", y = " << y << "\n";
    swapViaPtr(&x, &y); // Pass addresses with &
    std::cout << "After swapViaPtr:  x = " << x << ", y = " << y << "\n";

    return 0;
}
