# Custom Authentication System in C++

A secure authentication system built in **C++20** to protect web applications from SQL injection and weak password storage.

## Features
- Strong password hashing with **SHA-256** (via OpenSSL)
- Input validation & sanitization (regex-based)
- Multi-Factor Authentication (MFA) using time-based one-time codes
- Demonstration program with registration, login, and MFA flow

## Build
```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release

## run 
./build/auth_system


=== Custom Authentication System Demo ===
User X1 registered successfully.
Enter password for Alice123: SecurePass1
Password correct.
MFA code (simulated, sent to user): 123456
Enter MFA code: 123456
Login successful with MFA 
