#include <iostream>
#include <string>
#include <vector>

class Sensor {
protected:
    std::string name;

public:
    Sensor(const std::string& sensorName) : name(sensorName) {}

    // Virtual destructor ensures derived destructors run on delete
    virtual ~Sensor() {
        std::cout << "[Destructor] Sensor destroyed: " << name << "\n";
    }

    virtual void read() const {
        std::cout << "[" << name << "] Reading generic sensor data...\n";
    }
};

class Camera : public Sensor {
public:
    Camera(const std::string& camName) : Sensor(camName) {}

    ~Camera() override {
        std::cout << "[Destructor] Camera closed: " << name << "\n";
    }

    void read() const override {
        std::cout << "[" << name << "] Reading RGB frame...\n";
    }
};

class Lidar : public Sensor {
public:
    Lidar(const std::string& lidarName) : Sensor(lidarName) {}

    ~Lidar() override {
        std::cout << "[Destructor] Lidar stopped: " << name << "\n";
    }

    void read() const override {
        std::cout << "[" << name << "] Reading 3D point cloud...\n";
    }
};

int main() {
    std::vector<Sensor*> sensors;
    sensors.push_back(new Camera("FrontRGB"));
    sensors.push_back(new Lidar("RoofLidar"));

    std::cout << "--- Reading Sensors ---\n";
    for (const Sensor* s : sensors) {
        s->read();
    }

    std::cout << "\n--- Cleaning Up Memory ---\n";
    for (Sensor* s : sensors) {
        delete s;
    }

    return 0;
}
