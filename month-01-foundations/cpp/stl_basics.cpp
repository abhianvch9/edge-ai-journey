#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

int main() {
    // 1. std::vector (dynamic array)
    std::vector<double> frameLatenciesMs = {12.4, 15.1, 11.8, 18.2, 13.5};
    frameLatenciesMs.push_back(14.0);

    std::cout << "Frame latencies (ms): ";
    for (double latency : frameLatenciesMs) { // range-based for loop
        std::cout << latency << " ";
    }
    std::cout << "\nTotal frames: " << frameLatenciesMs.size() << "\n\n";

    // 2. std::string + std::pair
    std::vector<std::pair<std::string, float>> detections = {
        {"person", 0.94f},
        {"car", 0.88f},
        {"person", 0.91f},
        {"traffic_light", 0.79f},
        {"car", 0.85f},
        {"person", 0.96f}
    };

    std::cout << "Detections:\n";
    for (const auto& [label, confidence] : detections) { // C++17 structured binding
        std::cout << "  - " << label << " (" << confidence * 100.0f << "%)\n";
    }

    // 3. std::unordered_map (hash map for fast counting / lookups)
    std::unordered_map<std::string, int> classCounts;
    for (const auto& det : detections) {
        classCounts[det.first]++;
    }

    std::cout << "\nObject Counts:\n";
    for (const auto& [label, count] : classCounts) {
        std::cout << "  " << label << ": " << count << "\n";
    }

    return 0;
}
