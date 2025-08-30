#pragma once
#include <string>
#include <unordered_map>

class AuthSystem {
public:
    bool register_user(const std::string& username, const std::string& password);
    bool login(const std::string& username, const std::string& password);
    bool login_with_mfa(const std::string& username, const std::string& password, const std::string& otp);
    void print_users() const;

private:
    std::unordered_map<std::string, std::string> user_db; // username -> hashed password
    bool is_valid_username(const std::string& username);
    bool is_valid_password(const std::string& password);
};
