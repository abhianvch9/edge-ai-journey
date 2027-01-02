#include <iostream>
#include <string>
#include <utility>
#include <vector>

int filterDetections(const std::vector<std::pair<std::string, float>>& detections, float threshold = 0.50f) {
    int validCount = 0;

    std::cout << "Valid detections (confidence >= " << threshold << "):\n";
    for (const auto& [label, confidence] : detections) {
        if (confidence >= threshold) {
            std::cout << "  - " << label << " (" << confidence << ")\n";
            validCount++;
        }
    }

    return validCount;
}

int main() {
    std::vector<std::pair<std::string, float>> detections = {
        {"person", 0.92f},
        {"dog", 0.35f},
        {"car", 0.81f},
        {"cat", 0.42f},
        {"bicycle", 0.50f}
    };

    int totalValid = filterDetections(detections, 0.50f);
    std::cout << "Total valid detections: " << totalValid << "\n";

    return 0;
}
