#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    const double kThresholdMs = 33.3; // 30 FPS target

    // 10 simulated frame inference latencies (ms)
    std::vector<double> latencies = {
        14.2, 22.5, 38.1, 19.8, 31.0,
        41.6, 27.4, 33.3, 16.9, 35.2
    };

    if (latencies.empty()) {
        std::cout << "No frame data available.\n";
        return 0;
    }

    double totalLatency = 0.0;
    int slowFrames = 0;

    for (double latency : latencies) {
        totalLatency += latency;
        if (latency > kThresholdMs) {
            slowFrames++;
        }
    }

    int totalFrames = static_cast<int>(latencies.size());
    int onTimeFrames = totalFrames - slowFrames;
    double avgLatency = totalLatency / totalFrames;
    double realTimePercent = (static_cast<double>(onTimeFrames) / totalFrames) * 100.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "=== Dropped Frame Detector (30 FPS) ===\n";
    std::cout << "Total Frames          : " << totalFrames << "\n";
    std::cout << "Average Latency (ms)  : " << avgLatency << "\n";
    std::cout << "Slow Frames (>33.3ms) : " << slowFrames << "\n";
    std::cout << "Real-Time Hit Rate    : " << realTimePercent << "%\n";
    std::cout << "=======================================\n";

    return 0;
}
