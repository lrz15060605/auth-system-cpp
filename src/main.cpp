#include "auth.h"
#include "mfa.h"
#include <iostream>

int main() {
    AuthSystem auth;

    std::cout << "=== Custom Authentication System Demo ===\n";

    // Register a user
    if (auth.register_user("Alice123", "SecurePass1")) {
        std::cout << "User Alice123 registered successfully.\n";
    }

    auth.print_users();

    // Login attempt
    std::string user = "Alice123";
    std::string pass;
    std::cout << "Enter password for " << user << ": ";
    std::cin >> pass;

    if (auth.login(user, pass)) {
        std::cout << "Password correct.\n";
        // Generate MFA code
        std::string otp = generate_otp();
        std::cout << "MFA code (simulated, would be sent to user): " << otp << "\n";

        std::string entered;
        std::cout << "Enter MFA code: ";
        std::cin >> entered;
        if (auth.login_with_mfa(user, pass, entered)) {
            std::cout << "Login successful with MFA \n";
        } else {
            std::cout << "MFA failed \n";
        }
    } else {
        std::cout << "Invalid username or password.\n";
    }

    return 0;
}
