#include <iostream>
#include <string>

// Base class (Encapsulation + Constructor + Destructor)
class Sensor {
protected:
    std::string name;
    int id;

public:
    // Constructor (initializer list)
    Sensor(const std::string& sensorName, int sensorId)
        : name(sensorName), id(sensorId) {
        std::cout << "[Constructor] Sensor initialized: " << name << " (ID: " << id << ")\n";
    }

    // Virtual destructor (essential when using inheritance!)
    virtual ~Sensor() {
        std::cout << "[Destructor] Sensor destroyed: " << name << "\n";
    }

    // Virtual method (allows derived classes to override)
    virtual void readData() const {
        std::cout << "Reading generic data from " << name << "...\n";
    }

    // Getter (Encapsulation: controlled read-only access)
    int getId() const {
        return id;
    }
};

// Derived class (Inheritance)
class Camera : public Sensor {
private:
    int fps;
    int width;
    int height;

public:
    Camera(const std::string& camName, int camId, int fpsVal, int w, int h)
        : Sensor(camName, camId), fps(fpsVal), width(w), height(h) {
        std::cout << "[Constructor] Camera ready: " << width << "x" << height
                  << " @ " << fps << " FPS\n";
    }

    ~Camera() override {
        std::cout << "[Destructor] Closing camera stream: " << name << "\n";
    }

    void readData() const override {
        std::cout << "[Camera " << id << "] Captured " << width << "x" << height
                  << " frame at " << fps << " FPS\n";
    }
};

int main() {
    std::cout << "--- Entering main scope ---\n";
    {
        Camera frontCam("FrontRGB", 1, 30, 1280, 720);
        frontCam.readData();
        std::cout << "Sensor ID via getter: " << frontCam.getId() << "\n";
    } // frontCam goes out of scope here -> destructors run automatically!
    std::cout << "--- Exited scope ---\n";

    return 0;
}
