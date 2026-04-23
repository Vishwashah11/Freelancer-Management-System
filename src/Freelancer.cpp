#include "Freelancer.h"
#include <iomanip>

Freelancer::Freelancer(int id, std::string n, std::string e, std::string p)
    : User(id, n, e, p, "Freelancer"), portfolio(""), rating(0.0f), earnings(0.0f) {}

void Freelancer::applyForJob(int jobId, std::string proposal, float bid) {
    std::cout << "Freelancer " << name << " applied for Job ID: " << jobId 
              << " with bid: $" << std::fixed << std::setprecision(2) << bid << "\n";
}

void Freelancer::submitWork(int jobId, std::string workDetails) {
    std::cout << "Work submitted for Job ID " << jobId << ": " << workDetails << "\n";
}

void Freelancer::viewEarnings() const {
    std::cout << "Total Earnings for " << name << ": $" << std::fixed << std::setprecision(2) << earnings << "\n";
}

void Freelancer::withdrawMoney(float amount) {
    if (amount <= earnings) {
        earnings -= amount;
        std::cout << "Successfully withdrawn: $" << amount << ". Remaining balance: $" << earnings << "\n";
    } else {
        std::cout << "Insufficient balance for withdrawal.\n";
    }
}

void Freelancer::displayProfile() const {
    User::displayProfile();
    std::cout << "Skills: ";
    for (const auto& skill : skills) std::cout << skill << ", ";
    std::cout << "\nPortfolio: " << portfolio << "\n";
    std::cout << "Rating: " << std::fixed << std::setprecision(1) << rating << "/5.0\n";
    std::cout << "Earnings: $" << std::fixed << std::setprecision(2) << earnings << "\n";
}
