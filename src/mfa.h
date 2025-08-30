#pragma once
#include <string>

// Simple One-Time Password (OTP) generator based on time.
// This is a demonstration, not a full TOTP RFC implementation.

std::string generate_otp();
bool verify_otp(const std::string& input, const std::string& actual);
