#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
    std::vector<std::string> detections = {
        "car", "person", "car", "bike", "person", "car"
    };

    std::unordered_map<std::string, int> counts;
    for (const std::string& label : detections) {
        counts[label]++;
    }

    std::string topLabel;
    int maxCount = 0;

    std::cout << "Object Counts:\n";
    for (const auto& [label, count] : counts) {
        std::cout << "  - " << label << ": " << count << "\n";
        if (count > maxCount) {
            maxCount = count;
            topLabel = label;
        }
    }

    std::cout << "\nMost frequent object: " << topLabel
              << " (" << maxCount << " times)\n";

    return 0;
}
