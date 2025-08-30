#include "auth.h"
#include "hash.h"
#include "mfa.h"
#include <iostream>
#include <regex>

bool AuthSystem::is_valid_username(const std::string& username) {
    std::regex re("^[a-zA-Z0-9_]{3,20}$");
    return std::regex_match(username, re);
}

bool AuthSystem::is_valid_password(const std::string& password) {
    // At least 8 chars, one digit, one uppercase, one lowercase
    std::regex re("^(?=.*[a-z])(?=.*[A-Z])(?=.*\\d).{8,}$");
    return std::regex_match(password, re);
}

bool AuthSystem::register_user(const std::string& username, const std::string& password) {
    if (!is_valid_username(username)) {
        std::cerr << "Invalid username format.\n";
        return false;
    }
    if (!is_valid_password(password)) {
        std::cerr << "Password must be at least 8 chars with upper, lower, digit.\n";
        return false;
    }
    if (user_db.find(username) != user_db.end()) {
        std::cerr << "User already exists.\n";
        return false;
    }
    user_db[username] = sha256(password);
    return true;
}

bool AuthSystem::login(const std::string& username, const std::string& password) {
    auto it = user_db.find(username);
    if (it == user_db.end()) return false;
    return it->second == sha256(password);
}

bool AuthSystem::login_with_mfa(const std::string& username, const std::string& password, const std::string& otp) {
    if (!login(username, password)) return false;
    std::string expected = generate_otp();
    return verify_otp(otp, expected);
}

void AuthSystem::print_users() const {
    std::cout << "Registered users:\n";
    for (auto& kv : user_db) {
        std::cout << " - " << kv.first << " (hashed pw: " << kv.second.substr(0,12) << "...)\n";
    }
}
