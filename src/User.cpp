#include "User.h"

User::User(int id, std::string n, std::string e, std::string p, std::string type)
    : userId(id), name(n), email(e), password(p), userType(type) {}

bool User::login(std::string e, std::string p) {
    if (email == e && password == p) {
        std::cout << "Login successful for " << name << " (" << userType << ")\n";
        return true;
    }
    return false;
}

void User::logout() {
    std::cout << "User " << name << " logged out.\n";
}

void User::updateProfile(std::string n, std::string e, std::string p) {
    name = n;
    email = e;
    password = p;
    std::cout << "Profile updated successfully.\n";
}

void User::displayProfile() const {
    std::cout << "--- Profile ---\n";
    std::cout << "ID: " << userId << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Email: " << email << "\n";
    std::cout << "Type: " << userType << "\n";
}
