#pragma once
#include <string>

// Compute SHA-256 hash of given input string.
// Returns hex-encoded lowercase string of length 64.
std::string sha256(const std::string& input);
