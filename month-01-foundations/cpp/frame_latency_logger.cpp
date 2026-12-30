#include <algorithm>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <vector>

struct FrameRecord {
    int frameId;
    double latencyMs;
};

class FrameLatencyLogger {
private:
    std::vector<FrameRecord> records;

public:
    void logFrame(int frameId, double latencyMs) {
        records.push_back({frameId, latencyMs});
    }

    void printReport() const {
        if (records.empty()) {
            std::cout << "No frames logged yet.\n";
            return;
        }

        double total = 0.0;
        double minLatency = records[0].latencyMs;
        double maxLatency = records[0].latencyMs;

        for (const auto& rec : records) {
            total += rec.latencyMs;
            if (rec.latencyMs < minLatency) minLatency = rec.latencyMs;
            if (rec.latencyMs > maxLatency) maxLatency = rec.latencyMs;
        }

        double avgLatency = total / records.size();
        double approxFps = (avgLatency > 0.0) ? (1000.0 / avgLatency) : 0.0;

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "=== Frame Latency Report ===\n";
        std::cout << "Total Frames Logged : " << records.size() << "\n";
        std::cout << "Min Latency (ms)    : " << minLatency << "\n";
        std::cout << "Max Latency (ms)    : " << maxLatency << "\n";
        std::cout << "Avg Latency (ms)    : " << avgLatency << "\n";
        std::cout << "Estimated FPS       : " << approxFps << "\n";
        std::cout << "============================\n";
    }
};

int main() {
    FrameLatencyLogger logger;

    // Simulated inference latencies (in milliseconds) for 6 frames
    logger.logFrame(1, 14.2);
    logger.logFrame(2, 16.5);
    logger.logFrame(3, 12.8);
    logger.logFrame(4, 19.1);
    logger.logFrame(5, 15.0);
    logger.logFrame(6, 13.4);

    logger.printReport();
    return 0;
}
