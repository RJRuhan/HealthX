#include <iostream>
#include <string>
#include <regex>

struct User {
    std::string username;
    std::string email;
    std::string password;
};

bool isValidEmail(const std::string& email) {
    const std::regex pattern(R"(^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$)");
    return std::regex_match(email, pattern);
}

bool isValidPassword(const std::string& password) {
    return password.length() >= 8;
}

bool registerUser(const std::string& username, const std::string& email, const std::string& password) {
    if (username.empty() || email.empty() || password.empty()) {
        std::cout << "Error: All fields are required." << std::endl;
        return false;
    }
    
    if (!isValidEmail(email)) {
        std::cout << "Error: Invalid email format." << std::endl;
        return false;
    }
    
    if (!isValidPassword(password)) {
        std::cout << "Error: Password must be at least 8 characters." << std::endl;
        return false;
    }
    
    User newUser{username, email, password};
    std::cout << "User registered successfully: " << newUser.username << std::endl;
    return true;
}

int main() {
    registerUser("john_doe", "john@example.com", "secure123");
    registerUser("jane", "invalid-email", "pass");
    return 0;
}