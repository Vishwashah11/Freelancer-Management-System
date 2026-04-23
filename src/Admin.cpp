#include "Admin.h"

Admin::Admin(int id, std::string n, std::string e, std::string p, std::string r)
    : User(id, n, e, p, "Admin"), role(r), commissionRate(0.10f) {} // Default 10%

void Admin::manageUsers() {
    std::cout << "Admin " << name << " is performing user management tasks.\n";
}

void Admin::verifyProfiles() {
    std::cout << "Admin " << name << " is verifying freelancer profiles.\n";
}

void Admin::handleDisputes() {
    std::cout << "Admin " << name << " is resolving project disputes.\n";
}

float Admin::calculateCommission(float projectBudget) {
    return projectBudget * commissionRate;
}

void Admin::updateCommissionPolicy(float newRate) {
    commissionRate = newRate;
    std::cout << "Platform commission rate updated to " << (commissionRate * 100) << "%\n";
}

void Admin::displayProfile() const {
    User::displayProfile();
    std::cout << "Role: " << role << "\n";
    std::cout << "Commission Rate: " << (commissionRate * 100) << "%\n";
}
