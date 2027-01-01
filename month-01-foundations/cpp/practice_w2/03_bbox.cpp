#include <iostream>

class BoundingBox {
private:
    float x;
    float y;
    float width;
    float height;

public:
    // Constructor with initializer list
    BoundingBox(float xVal, float yVal, float wVal, float hVal)
        : x(xVal), y(yVal), width(wVal), height(hVal) {}

    float getArea() const {
        return width * height;
    }

    void print() const {
        std::cout << "BoundingBox [x=" << x << ", y=" << y
                  << ", w=" << width << ", h=" << height
                  << "] | Area = " << getArea() << "\n";
    }
};

int main() {
    BoundingBox personBox(120.5f, 80.0f, 50.0f, 140.0f);
    BoundingBox carBox(300.0f, 200.0f, 180.0f, 95.5f);

    personBox.print();
    carBox.print();

    return 0;
}
