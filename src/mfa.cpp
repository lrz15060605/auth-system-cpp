#include "mfa.h"
#include <chrono>
#include <sstream>
#include <iomanip>

std::string generate_otp() {
    using namespace std::chrono;
    auto now = system_clock::now();
    auto seconds = duration_cast<seconds>(now.time_since_epoch()).count();
    int window = 30; // 30 second time window
    int code = (seconds / window) % 1000000; // 6-digit rotating code

    std::ostringstream oss;
    oss << std::setw(6) << std::setfill('0') << code;
    return oss.str();
}

bool verify_otp(const std::string& input, const std::string& actual) {
    return input == actual;
}
